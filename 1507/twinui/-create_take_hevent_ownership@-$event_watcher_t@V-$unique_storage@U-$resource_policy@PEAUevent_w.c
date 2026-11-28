/*
 * XREFs of ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800D51EC
 * Callers:
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJ$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800D52D8 (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0event_watcher_state@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800D5388 (--0event_watcher_state@details@wil@@QEAA@$$QEAV-$unique_any_t@V-$event_t@V-$unique_storage@U-$re.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180136B38 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180138364 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x1801387C4 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
        wil::details::event_watcher_state **a1,
        wil::details *a2,
        __int64 a3,
        const char *a4)
{
  wil::details *v5; // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  PTP_WAIT ThreadpoolWait; // rax
  const char *v11; // r9
  __int64 v12; // rbp
  PTP_WAIT v13; // r15
  wil::details::event_watcher_state *v14; // rdi
  void *v15; // rdx
  unsigned int LastErrorPreRelease; // edi
  void *v18; // rdx
  unsigned int v19; // edx
  DWORD LastError; // edi
  DWORD v21; // ebp
  unsigned int v22; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v24; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6F0,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      a4);
    __debugbreak();
  }
  v24 = a2;
  v7 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = wil::details::event_watcher_state::event_watcher_state(v7, &v24, a3);
    v5 = v24;
    v9 = v8;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    ThreadpoolWait = CreateThreadpoolWait(
                       (PTP_WAIT_CALLBACK)lambda_ae4d238c3adcc67a84246ec39c33758d_::_helper_func_cdecl_,
                       (PVOID)v9,
                       0LL);
    v12 = *(_QWORD *)(v9 + 112);
    v13 = ThreadpoolWait;
    if ( v12 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolWait<0>::Destroy(v12);
      SetLastError(LastError);
    }
    *(_QWORD *)(v9 + 112) = v13;
    if ( v13 )
    {
      v14 = *a1;
      if ( *a1 )
      {
        v21 = GetLastError();
        wil::details::event_watcher_state::`scalar deleting destructor'(v14, v22);
        SetLastError(v21);
      }
      *a1 = (wil::details::event_watcher_state *)v9;
      SetThreadpoolWait(*(PTP_WAIT *)(v9 + 112), *(HANDLE *)(v9 + 104), 0LL);
      if ( v5 )
        wil::details::CloseHandle(v5, v15);
      return 0LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x6FF,
                            (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
                            v11);
    wil::details::event_watcher_state::`scalar deleting destructor'((wil::details::event_watcher_state *)v9, v19);
  }
  else
  {
    LastErrorPreRelease = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6F3,
      (__int64)"internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
  }
  if ( v5 )
    wil::details::CloseHandle(v5, v18);
  return LastErrorPreRelease;
}
