/*
 * XREFs of ?CommitImportanceVector@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?ApproveWinRtActivation@UwpWindowWrapperBase@@UEAAXXZ
 *     _lambda_0d0dc26f2e1703fa8279b79796d53b0f_::operator()
 *     _lambda_20c9707ab79eec934759cb2bec9fa53e_::operator()
 *     _lambda_2a43ebb49f2e9221dd99f0faba3896bb_::operator()
 *     _lambda_732b9d0d4e46444a8cf28034daf59b80_::operator()
 *     _lambda_8032610bc69c7d33d4f231d1bb122a3b_::operator()
 *     _lambda_fe0fa93ea00b211fee91aac62f93999b_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z
 *     ?get@?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAAPEAVViewManagerInteropTraceLogging@@P6AXXZ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::CommitImportanceVector(UwpWindowWrapperBase *this)
{
  const union _RM_ACTIVITY_IMPORTANCE *v2; // rdi
  __int64 v3; // rcx
  int v4; // eax
  int *v5; // rbx
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  ViewManagerInteropTraceLogging *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  if ( !*((_BYTE *)this + 548) )
  {
    v2 = (UwpWindowWrapperBase *)((char *)this + 252);
    if ( *((_DWORD *)this + 64) != *((_DWORD *)this + 63) )
    {
      v3 = *((_QWORD *)this + 14);
      if ( v3 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 144LL))(v3);
        if ( v4 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3206LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
            (const char *)(unsigned int)v4);
        }
        *((_DWORD *)this + 64) = *(_DWORD *)v2;
        v5 = (int *)(*(__int64 (__fastcall **)(char *, char *))(*((_QWORD *)this + 2) + 288LL))((char *)this + 16, &v10);
        v7 = (_DWORD *)wil::details::static_lazy<ViewManagerInteropTraceLogging>::get(
                         v6,
                         (void (__cdecl *)())_lambda_1807517bb2a601749b2ae4fbbb57858f_::_lambda_invoker_cdecl_)[1];
        if ( v7 )
        {
          if ( *v7 )
          {
            wil::details::static_lazy<ViewManagerInteropTraceLogging>::get(
              (__int64)v7,
              (void (__cdecl *)())_lambda_1807517bb2a601749b2ae4fbbb57858f_::_lambda_invoker_cdecl_);
            ViewManagerInteropTraceLogging::CommitImportanceVector_(v8, *v5, v2);
          }
        }
      }
    }
  }
}
