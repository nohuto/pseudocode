/*
 * XREFs of _lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator() @ 0x180039F20
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_f3f7deea9860f3d300d17ff5c23480cc_@@@details@wil@@QEAA@XZ @ 0x18003A0CC (--1-$ScopeExitFn@V_lambda_f3f7deea9860f3d300d17ff5c23480cc_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005CFF0 (-ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator()(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rsi
  HANDLE *v9; // rbx
  unsigned __int64 v10; // rdi
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager(*(Microsoft::Diagnostics::CTriggerBuffer **)a1);
  for ( i = 256LL; i < 288; i += 16LL )
  {
    v3 = *(_QWORD *)(i + *(_QWORD *)a1);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(i + *(_QWORD *)a1));
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v4 + 8);
  if ( *(_QWORD *)v4 != v5 && WaitForMultipleObjects((v5 - *(_QWORD *)v4) >> 3, *(const HANDLE **)v4, 1, 0xFFFFFFFF) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x5C,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
      v6);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = *(HANDLE **)v7;
  v10 = (unsigned __int64)(*(_QWORD *)(v7 + 8) - *(_QWORD *)v7 + 7LL) >> 3;
  if ( *(_QWORD *)v7 > *(_QWORD *)(v7 + 8) )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      if ( !CloseHandle(*v9) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x62,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
          v11);
      ++v9;
      ++v8;
    }
    while ( v8 != v10 );
  }
}
