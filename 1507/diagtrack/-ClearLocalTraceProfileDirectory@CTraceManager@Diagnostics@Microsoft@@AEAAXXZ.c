/*
 * XREFs of ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC
 * Callers:
 *     ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081B20 (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180082A04 (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082B04 (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000F3D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(
        Microsoft::Diagnostics::CTraceManager *this)
{
  void *v1[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v2; // [rsp+38h] [rbp-38h]
  unsigned __int64 v3; // [rsp+40h] [rbp-30h]
  void *v4[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v5; // [rsp+60h] [rbp-10h]

  v5 = 7LL;
  v4[2] = 0LL;
  LOWORD(v4[0]) = 0;
  std::wstring::assign(v4, (char *)L"*.etl", 5uLL);
  v3 = 7LL;
  v2 = 0LL;
  LOWORD(v1[0]) = 0;
  std::wstring::assign(v1, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\LocalTraceStore\\", 0x32uLL);
  Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(v1, (__int64)v4);
  if ( v3 >= 8 )
    operator delete(v1[0]);
  v3 = 7LL;
  v2 = 0LL;
  LOWORD(v1[0]) = 0;
  if ( v5 >= 8 )
    operator delete(v4[0]);
}
