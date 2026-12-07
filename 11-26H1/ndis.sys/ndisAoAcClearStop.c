/*
 * XREFs of ?ndisAoAcClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 * Callers:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?ndisAoAcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMStartOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisPowerSaveClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 * Callees:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisSetTempRefTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisAoAcClearStop(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  __int64 AoAc; // rbx
  signed __int64 v5; // rbp
  int v6; // r15d
  KIRQL v7; // r14
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // ecx
  int v13; // eax
  int v14; // eax

  AoAc = (__int64)a1->AoAc;
  LODWORD(v5) = 0;
  v6 = 5;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( a2 == 13 )
  {
    v8 = *(_DWORD *)(AoAc + 380);
    if ( (v8 & 0x1000) == 0 )
    {
      __int2c();
    }
    v9 = *(_DWORD *)(AoAc + 60);
    if ( v9 <= 0 )
    {
      __int2c();
    }
    v10 = v9 - 1;
    *(_DWORD *)(AoAc + 60) = v10;
    if ( !v10 )
    {
      v11 = v8 & 0xFFFFEFFF;
LABEL_8:
      *(_DWORD *)(AoAc + 380) = v11;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        *(_DWORD *)(AoAc + 380) &= ~1u;
        break;
      case 4:
        *(_DWORD *)(AoAc + 380) &= ~8u;
        break;
      case 6:
        *(_DWORD *)(AoAc + 380) &= ~0x20u;
        break;
      case 8:
        v12 = *(_DWORD *)(AoAc + 380);
        if ( (v12 & 0x80u) == 0 )
        {
          __int2c();
        }
        v13 = *(_DWORD *)(AoAc + 56);
        if ( v13 <= 0 )
        {
          __int2c();
        }
        v14 = v13 - 1;
        *(_DWORD *)(AoAc + 56) = v14;
        if ( !v14 )
        {
          v11 = v12 & 0xFFFFFF7F;
          goto LABEL_8;
        }
        break;
      case 9:
        *(_DWORD *)(AoAc + 380) &= ~0x100u;
        v6 = 1;
        LODWORD(v5) = ndisNicQuietInitTimeout;
        break;
      case 11:
        *(_DWORD *)(AoAc + 380) &= ~0x400u;
        break;
      case 12:
        *(_DWORD *)(AoAc + 380) &= ~0x800u;
        v6 = 6;
        break;
      default:
        break;
    }
  }
  if ( *(_DWORD *)(AoAc + 380) || *(_DWORD *)(AoAc + 64) == 2 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x2Bu,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        a1);
    }
    *(_DWORD *)(AoAc + 64) = v6;
    ndisAoAcActiveRefIncrement(AoAc, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
    if ( !(_DWORD)v5 )
    {
      v5 = *(unsigned int *)(AoAc + 284);
      if ( v5 <= (__int64)(ndisNicQuietInitTimeout
                         - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(AoAc + 440)) / 0x2710uLL) )
      {
        LODWORD(v5) = ndisNicQuietInitTimeout
                    - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(AoAc + 440)) / 0x2710uLL;
      }
    }
    ndisSetTempRefTimer(a1, v5);
  }
}
