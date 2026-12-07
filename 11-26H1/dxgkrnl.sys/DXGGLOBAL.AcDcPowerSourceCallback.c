/*
 * XREFs of ?AcDcPowerSourceCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGGLOBAL::AcDcPowerSourceCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        PVOID Context)
{
  struct DXGGLOBAL *Global; // rax
  int v5; // eax
  __int64 v6; // rbx

  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1
    && *(_QWORD *)SettingGuid->Data4 == *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 )
  {
    *((_DWORD *)DXGGLOBAL::GetGlobal() + 76308) = *Value;
    if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
    {
      Global = DXGGLOBAL::GetGlobal();
      v5 = DXGGLOBAL::IterateAdaptersWithCallback(
             (__int64)Global,
             (__int64 (__fastcall *)(_QWORD *, __int64))DXGGLOBAL::AcDcPowerSourceAdapterCallback,
             0LL,
             2);
      if ( v5 < 0 )
      {
        v6 = v5;
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 7759;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to iterate adapters: 0x%I64x",
          v6,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  return 0LL;
}
