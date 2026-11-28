/*
 * XREFs of ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031004
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ @ 0x180009CB4 (--1-$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BA50 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180010984 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x18002A7B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x18002EC58 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarde.c)
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_557e145dbe684ea19e29043e660a47dc_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAV?$_Func_base@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@2@PEAX@Z @ 0x180032620 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_557e145dbe684ea19e29043e660a47dc_@@$0A@@std@@V-$al.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=12
char *__fastcall Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine(char *pv)
{
  __int64 v2; // rcx
  HANDLE EventW; // rax
  const char *v4; // r9
  HANDLE v5; // rbx
  HANDLE v6; // rcx
  signed int LastError; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  PTP_POOL Threadpool; // rbx
  _TP_POOL *v11; // rcx
  _TP_POOL *v12; // rcx
  PTP_WORK ThreadpoolWork; // rsi
  const char *v14; // r9
  _TP_WORK *v15; // rbx
  _QWORD v17[4]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v19; // [rsp+68h] [rbp-9h]
  _BYTE *v20; // [rsp+70h] [rbp-1h]
  __int64 v21; // [rsp+78h] [rbp+7h]
  char *v22; // [rsp+80h] [rbp+Fh]
  void *Src[4]; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2LL;
  v22 = pv;
  *((_QWORD *)pv + 1) = 0LL;
  *(_QWORD *)pv = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)pv + 2) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::`vftable';
  *((_QWORD *)pv + 3) = 0LL;
  *((_QWORD *)pv + 13) = &Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  *((_QWORD *)pv + 14) = 0LL;
  *((_QWORD *)pv + 15) = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  *((_QWORD *)pv + 16) = 0LL;
  *((_QWORD *)pv + 17) = 0LL;
  *((_QWORD *)pv + 18) = 0LL;
  *((_QWORD *)pv + 17) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Buyheadnode();
  *((_QWORD *)pv + 19) = 0LL;
  *((_QWORD *)pv + 20) = 0LL;
  *((_QWORD *)pv + 19) = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(v2, 0LL, 0LL);
  _InterlockedExchange((volatile __int32 *)pv + 42, 0);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(pv + 176), 0, 0);
  _InterlockedExchange((volatile __int32 *)pv + 42, 0);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v5 = EventW;
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x20,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
      v4);
    __debugbreak();
  }
  v6 = (HANDLE)*((_QWORD *)pv + 1);
  if ( EventW != v6 )
  {
    if ( v6 )
    {
      if ( !CloseHandle(v6) )
      {
        LastError = GetLastError();
        v8 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v8 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
        __debugbreak();
      }
      *((_QWORD *)pv + 1) = 0LL;
    }
    *((_QWORD *)pv + 1) = v5;
  }
  if ( (dword_180144AF0 & 1) == 0 )
  {
    dword_180144AF0 |= 1u;
    qword_180144B10 = 7LL;
    qword_180144B08 = 0LL;
    LOWORD(qword_180144AF8) = 0;
    std::wstring::assign((void **)&qword_180144AF8, (char *)L"DiagTrack_*", 0xBuLL);
    atexit(Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_2_::_dynamic_atexit_destructor_for__k_searchPattern__);
  }
  Microsoft::Diagnostics::Utils::GetUtcTemporaryPath(Src);
  v17[0] = &std::_Func_impl<std::_Callable_obj<_lambda_557e145dbe684ea19e29043e660a47dc_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v17[3] = v17;
  v20 = v18;
  v19 = 0LL;
  v19 = std::_Func_impl<std::_Callable_obj<_lambda_557e145dbe684ea19e29043e660a47dc_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
          v17,
          v18);
  Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(
    (__int64 *)Src,
    (__int64)&qword_180144AF8,
    1,
    (__int64)v18);
  std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(
    (__int64)v17,
    v9);
  Threadpool = CreateThreadpool(0LL);
  v11 = (_TP_POOL *)*((_QWORD *)pv + 3);
  if ( Threadpool != v11 )
  {
    if ( v11 )
    {
      CloseThreadpool(v11);
      *((_QWORD *)pv + 3) = 0LL;
    }
    *((_QWORD *)pv + 3) = Threadpool;
  }
  v12 = (_TP_POOL *)*((_QWORD *)pv + 3);
  if ( !v12 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2E,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  SetThreadpoolThreadMaximum(v12, 0x10u);
  *((_DWORD *)pv + 8) = 3;
  *((_QWORD *)pv + 5) = 0LL;
  *((_QWORD *)pv + 6) = 0LL;
  *((_QWORD *)pv + 7) = 0LL;
  *((_QWORD *)pv + 8) = 0LL;
  *((_QWORD *)pv + 9) = 0LL;
  *((_QWORD *)pv + 10) = 0LL;
  *((_DWORD *)pv + 22) = 0;
  *((_DWORD *)pv + 23) = 1;
  *((_DWORD *)pv + 24) = 72;
  if ( pv + 32 != *((char **)pv + 14) )
  {
    if ( *((_QWORD *)pv + 14) )
      *((_QWORD *)pv + 14) = 0LL;
    *((_QWORD *)pv + 14) = pv + 32;
  }
  *(_QWORD *)(*((_QWORD *)pv + 14) + 8LL) = *((_QWORD *)pv + 3);
  *(_QWORD *)(*((_QWORD *)pv + 14) + 32LL) = &_ImageBase;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::CEscalationEngine::WorkerCallback,
                     pv,
                     *((PTP_CALLBACK_ENVIRON *)pv + 14));
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x42,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
      v14);
    __debugbreak();
  }
  v15 = (_TP_WORK *)*((_QWORD *)pv + 16);
  if ( v15 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)pv + 16), 1);
    CloseThreadpoolWork(v15);
    *((_QWORD *)pv + 16) = 0LL;
  }
  *((_QWORD *)pv + 16) = ThreadpoolWork;
  if ( Src[3] >= (void *)8 )
    operator delete(Src[0]);
  return pv;
}
