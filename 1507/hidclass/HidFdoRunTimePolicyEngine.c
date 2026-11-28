/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0007150
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003390 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00039F0 (HidpIrpMajorClose.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0006124 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0006248 (HidpFdoUpdatePdosInStableState.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C0012F64 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C0013020 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C0013090 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C0013100 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0013578 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00062E8 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C001320C (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0013270 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  unsigned int v5; // edi
  bool v6; // si
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rsi
  int v9; // r8d
  __int64 result; // rax
  int v11; // edx
  __int128 v12; // [rsp+20h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned int v14; // [rsp+70h] [rbp+20h]
  __int64 v15; // [rsp+70h] [rbp+20h]
  int v16; // [rsp+84h] [rbp+34h]

  v2 = *(_DWORD *)(a1 + 1672);
  if ( (v2 & 1) == 0 )
  {
    v5 = v14;
    *(_DWORD *)(a1 + 1672) = v2 | 1;
    while ( 1 )
    {
      *(_DWORD *)(a1 + 1672) &= ~2u;
      v6 = *(_DWORD *)(a1 + 176) == 1;
      v12 = *(_OWORD *)(a1 + 1632);
      v13 = *(_QWORD *)(a1 + 1648);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1664), *a2);
      v7 = *(_QWORD *)(a1 + 1656);
      v16 = HIDWORD(v7);
      if ( (v13 & 0x10000000000LL) == 0 )
        break;
      if ( v6 && (v13 & 0x1000000000LL) != 0 && (v13 & 0x200000000LL) == 0 )
      {
        LODWORD(v8) = DWORD2(v12);
        v5 &= 0xFFFFFFFC;
        HIDWORD(v15) = DWORD2(v12);
      }
      else if ( (v13 & 0x8000000000LL) != 0 && (v13 & 0x1000000000LL) != 0 )
      {
        LODWORD(v8) = DWORD1(v12);
        v5 = v5 & 0xFFFFFFFC | 2;
        HIDWORD(v15) = DWORD1(v12);
      }
      else if ( (v13 & 0x100000000LL) != 0 )
      {
        if ( (v13 & 0x20000000000LL) == 0 )
          goto LABEL_9;
        LODWORD(v8) = HIDWORD(v12);
        v5 = v5 & 0xFFFFFFFC | 2;
        HIDWORD(v15) = HIDWORD(v12);
      }
      else if ( (v13 & 0x2000000000LL) != 0 )
      {
        if ( (v13 & 0x4000000000LL) == 0 )
          goto LABEL_9;
        LODWORD(v8) = 0;
        HIDWORD(v15) = 0;
        v5 = v5 & 0xFFFFFFFC | 2;
      }
      else
      {
        if ( (v13 & 0x400000000LL) == 0
          || (v13 & 0x800000000LL) == 0
          || *(int *)(a1 + 268) <= 0
          || *(int *)(a1 + 272) <= 0 )
        {
LABEL_9:
          LODWORD(v8) = HIDWORD(v7);
          HIDWORD(v15) = HIDWORD(v7);
LABEL_10:
          v5 = v5 & 0xFFFFFFFC | 1;
          goto LABEL_11;
        }
        v11 = v12;
        if ( (_DWORD)v13 )
          v11 = v13;
        v5 = v5 & 0xFFFFFFFC | 2;
        HIDWORD(v15) = v11;
        LODWORD(v8) = v11;
      }
LABEL_11:
      LODWORD(v15) = v5;
      v9 = v5 & 1;
      *(_QWORD *)(a1 + 1656) = v15;
      if ( v9 == (v7 & 1) )
      {
        if ( (((unsigned __int8)v5 ^ (unsigned __int8)v7) & 2) != 0 )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, v9);
          if ( (_DWORD)v8 != v16 )
            goto LABEL_40;
          goto LABEL_41;
        }
        if ( (_DWORD)v8 != HIDWORD(v7) )
          goto LABEL_36;
      }
      else
      {
        if ( (v5 & 1) == 0 )
        {
          if ( (_DWORD)v8 == HIDWORD(v7) )
            goto LABEL_41;
LABEL_40:
          HidpFdoPoFxUpdateIdleTimeout(a1, (unsigned int)v8);
LABEL_41:
          HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2LL);
          goto LABEL_14;
        }
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, v9);
        if ( (_DWORD)v8 != v16 )
LABEL_36:
          HidpFdoPoFxUpdateIdleTimeout(a1, (unsigned int)v8);
      }
LABEL_14:
      *a2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1664));
      result = *(unsigned int *)(a1 + 1672);
      if ( (result & 2) == 0 )
      {
        *(_DWORD *)(a1 + 1672) &= ~1u;
        return result;
      }
    }
    v8 = HIDWORD(v7);
    HIDWORD(v15) = HIDWORD(*(_QWORD *)(a1 + 1656));
    goto LABEL_10;
  }
  result = v2 | 2u;
  *(_DWORD *)(a1 + 1672) = result;
  return result;
}
