/*
 * XREFs of ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x180081258
 * Callers:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180081360 (-IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081B20 (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F5F0 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_18000F5F0.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct _GUID *__fastcall Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(
        Microsoft::Diagnostics::CTraceManager *this,
        struct _GUID *__return_ptr retstr)
{
  char IsTestHookEnabled; // di
  const OLECHAR *v4; // rcx
  HRESULT v5; // eax
  LPCOLESTR lpsz[3]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-30h]
  void *v9[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *retstr = GUID_NULL;
  v8 = 7LL;
  lpsz[2] = 0LL;
  LOWORD(lpsz[0]) = 0;
  v10 = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  std::wstring::assign(v9, (char *)L"ForcePickAOT", 0xCuLL);
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v9, (__int64)lpsz);
  if ( v10 >= 8 )
    operator delete(v9[0]);
  if ( IsTestHookEnabled )
  {
    v4 = (const OLECHAR *)lpsz;
    if ( v8 >= 8 )
      v4 = lpsz[0];
    v5 = CLSIDFromString(v4, retstr);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4DD,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  if ( v8 >= 8 )
    operator delete((void *)lpsz[0]);
  return retstr;
}
