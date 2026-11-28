/*
 * XREFs of WPP_SF_Sd @ 0x18027DC10
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18014FE34 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B85B0 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801CBC8C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x1801DEFB8 (-_NextBin@CRecycleBinEnumMgr@@AEAAJXZ.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x18027C558 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18027D8BC (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x18027DB18 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1802C29DC (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1802C2B28 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1802CEE90 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1802CF840 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1803EAF94 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180408EE0 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18049AB98 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Sd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v5, va, 4LL, 0LL);
}
