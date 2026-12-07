/*
 * XREFs of ndisWnfPdcCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisNicAutoPowerSaverControlIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     memcmp
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisWnfPdcCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int8 v4; // bl
  int WnfStateData; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  KIRQL v8; // al
  struct _NDIS_MINIPORT_BLOCK *v9; // rbx
  KIRQL i; // di
  __int64 v12; // rdx
  int v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h] BYREF
  _QWORD Buf1[3]; // [rsp+40h] [rbp-38h] BYREF
  GUID v16; // [rsp+58h] [rbp-20h] BYREF

  v14 = a4;
  memset(Buf1, 0, sizeof(Buf1));
  v13 = 24;
  v4 = 0;
  WnfStateData = ExQueryWnfStateData(a1, (__int64)&v14, (__int64)Buf1, (__int64)&v13);
  if ( WnfStateData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xAu,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        WnfStateData);
    }
  }
  else
  {
    if ( !memcmp(Buf1, &GUID_SPM_LOW_POWER_CS, 0x10uLL) )
    {
      v4 = 1;
      ndisLastCsScenarioInstanceId = Buf1[2];
    }
    if ( ndisConnectedStandby != v4 )
    {
      ndisConnectedStandby = v4;
      v16 = 0LL;
      if ( v4 )
      {
        ndisLastCsEntryTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( (byte_140123043 & 4) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v7, v6, &v16);
        }
      }
      else if ( (byte_140123043 & 4) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer(
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime,
          &ExitingConnectedStandby,
          &v16,
          (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime) / 0x989680);
      }
      v8 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
      v9 = ndisMiniportList;
      for ( i = v8; v9; v9 = v9->NextGlobalMiniport )
      {
        if ( v9->AoAc && (unsigned __int8)ndisReferenceMiniport(v9, 7u) )
        {
          KeReleaseSpinLock(&ndisMiniportListLock, i);
          ndisNicAutoPowerSaverControlIdleTimer(v9);
          if ( v9->AoAc )
          {
            ndisCsStateChange(v9, v12);
          }
          i = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
          ndisDereferenceMiniport(v9, 7u);
        }
      }
      KeReleaseSpinLock(&ndisMiniportListLock, i);
    }
  }
  return 0LL;
}
