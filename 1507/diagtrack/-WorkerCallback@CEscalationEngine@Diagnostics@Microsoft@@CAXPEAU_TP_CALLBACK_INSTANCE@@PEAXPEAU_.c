/*
 * XREFs of ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180031BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$ScopeExit@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@details@0@$$QEAV_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@Z @ 0x18003205C (--$ScopeExit@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_9aeb6.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180032700 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CEscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  _RTL_CRITICAL_SECTION *v4; // r13
  wil *v5; // rcx
  __int64 *v6; // rax
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 *v8; // r15
  void **v9; // rax
  void *v10; // r12
  volatile signed __int32 *v11; // r15
  int v12; // eax
  BOOL v13; // eax
  const char *v14; // r9
  unsigned int v15; // eax
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v19; // [rsp+88h] [rbp+10h] BYREF
  char v20; // [rsp+89h] [rbp+11h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  try
  {
    v4 = (_RTL_CRITICAL_SECTION *)(a2 + 176);
    EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 176));
    if ( *((_QWORD *)a2 + 20) )
    {
      v6 = std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(
             &v16,
             (__int64 *)(**((_QWORD **)a2 + 19) + 16LL));
      v7 = (volatile signed __int32 *)v6[1];
      v6[1] = 0LL;
      v21 = *v6;
      *v6 = 0LL;
      v8 = v17;
      if ( v17 )
      {
        if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
      }
      v9 = (void **)*((_QWORD *)a2 + 19);
      v10 = *v9;
      if ( *v9 != v9 )
      {
        **((_QWORD **)v10 + 1) = *(_QWORD *)v10;
        *(_QWORD *)(*(_QWORD *)v10 + 8LL) = *((_QWORD *)v10 + 1);
        v11 = (volatile signed __int32 *)*((_QWORD *)v10 + 3);
        if ( v11 )
        {
          if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
            if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
          }
        }
        operator delete(v10);
        --*((_QWORD *)a2 + 20);
      }
      LeaveCriticalSection(v4);
      wil::ScopeExit<_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_>(&v19);
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      v5 = retaddr;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11E,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
          (const char *)(unsigned int)v12);
      _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 42, 0xFFFFFFFF);
      if ( v20 )
      {
        v13 = RevertToSelf();
        v5 = retaddr;
        if ( !v13 )
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x11A,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
            v14);
      }
      if ( v7 )
      {
        if ( !_InterlockedDecrement(v7 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( !_InterlockedDecrement(v7 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
    }
    else
    {
      LeaveCriticalSection(v4);
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      292LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
      (const char *)v15);
  }
}
