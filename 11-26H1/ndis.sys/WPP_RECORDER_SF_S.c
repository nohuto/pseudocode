/*
 * XREFs of WPP_RECORDER_SF_S
 * Callers:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?ndisCheckIfDeviceNeedsFullMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsPseudoMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisDoesSystemSupportSriov@@YAXXZ
 *     ndisBindReadFilterDriverFromV3Registry
 *     ndisLWMBuildConfigurationKeyPath
 *     NdisQueryDiagnosticSetting
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_S(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        const wchar_t *a6)
{
  __int64 v6; // rdi
  unsigned __int64 v9; // rsi
  __int64 v12; // rbp
  const wchar_t *v13; // rbx
  ULONG v14; // eax
  __int64 v15; // rax
  __int64 v16; // r9
  const wchar_t *v17; // r8
  bool v18; // zf

  v6 = -1LL;
  v9 = (unsigned __int64)a3 >> 16;
  v12 = 10LL;
  v13 = a6;
  v14 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v14, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= a2 )
  {
    if ( a6 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a6[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = a6;
    if ( !a6 )
    {
      v17 = L"NULL";
    }
    ndisWppFastTraceMessage(MessageGuid, a4, v17, v16, 0LL);
  }
  v18 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v12 = 2 * v6 + 2;
    v18 = a6 == 0LL;
  }
  if ( v18 )
  {
    v13 = L"NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, v13, v12, 0LL);
}
