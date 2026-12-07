/*
 * XREFs of CreateKModule
 * Callers:
 *     ?ReferenceKModule@KLoader@@AEAAJU_GUID@@PEAPEAUKModule@@@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??0KModule@@QEAA@AEBU_GUID@@$$QEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     BuildServicePath
 *     GetModuleParameters
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall CreateKModule(unsigned int *a1, __int64 *a2)
{
  unsigned int ModuleParameters; // ebx
  PVOID PoolWithTag; // rax
  __int64 v6; // rax
  PCUNICODE_STRING Source; // [rsp+30h] [rbp-18h] BYREF
  void *v9[2]; // [rsp+38h] [rbp-10h] BYREF

  Source = 0LL;
  ModuleParameters = GetModuleParameters(a1, (void **)&Source);
  if ( !ModuleParameters )
  {
    wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(v9);
    ModuleParameters = BuildServicePath(Source, v9);
    if ( !ModuleParameters )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x90uLL, 'biLN');
      if ( PoolWithTag && (v6 = KModule::KModule((__int64)PoolWithTag, a1, (__int64)v9)) != 0 )
      {
        *a2 = v6;
        ModuleParameters = 0;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x16u,
            (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids);
        }
        ModuleParameters = -1073741670;
      }
    }
    wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(v9, 0LL);
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&Source, 0LL);
  return ModuleParameters;
}
