/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800C8500
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004AFD0 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004B3E8 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18004A6D4 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004D434 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x1800AB1E8 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x1800C86BC (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ @ 0x180105988 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x180115BDC (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180116ED4 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // r12
  RTL_SRWLOCK *v4; // r14
  _QWORD *Ptr; // rbx
  _QWORD *v6; // rdi
  RTL_SRWLOCK *v7; // r15
  _QWORD *v8; // r13
  const char *v9; // r9
  _QWORD *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r14
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-88h]
  _QWORD *v18; // [rsp+38h] [rbp-80h]
  RTL_SRWLOCK *v20; // [rsp+40h] [rbp-78h]
  RTL_SRWLOCK *v22; // [rsp+48h] [rbp-70h]
  RTL_SRWLOCK *v24; // [rsp+50h] [rbp-68h]
  RTL_SRWLOCK *v25; // [rsp+58h] [rbp-60h] BYREF
  __int128 v26; // [rsp+60h] [rbp-58h] BYREF
  __int64 v27; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  CShellExperienceDispatcher *v29; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v30; // [rsp+C8h] [rbp+10h]
  _QWORD *v31; // [rsp+D0h] [rbp+18h]
  _QWORD *v32; // [rsp+D8h] [rbp+20h]

  v30 = a2;
  v29 = this;
  v2 = (RTL_SRWLOCK *)this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v16 = v3;
  v26 = 0LL;
  v27 = 0LL;
  wil::AcquireSRWLockExclusive(&v25, v2 + 38);
  v4 = v2 + 33;
  v20 = v2 + 33;
  v24 = v2 + 33;
  Ptr = v2[33].Ptr;
  v31 = Ptr;
  v6 = Ptr;
  v32 = Ptr;
  v7 = v2 + 34;
  v22 = v2 + 34;
  v8 = v2[34].Ptr;
  v18 = v8;
  while ( v6 != v8 )
  {
    if ( *v6 == v3 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back(&v26, v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x415,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          v9);
        v2 = (RTL_SRWLOCK *)v29;
        v3 = v16;
        Ptr = v31;
        v6 = v32;
        v8 = v18;
        v4 = v20;
        v7 = v22;
      }
    }
    else
    {
      v10 = Ptr;
      Ptr += 3;
      v31 = Ptr;
      PendingQueuedEvent::operator=(v10, v6);
    }
    v6 += 3;
    v32 = v6;
  }
  std::vector<PendingQueuedEvent>::erase(v24, &v29, Ptr, v7->Ptr);
  if ( v4->Ptr == v4[1].Ptr )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)v2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  v11 = *((_QWORD *)&v26 + 1);
  if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
  {
    v12 = v26 + 8;
    v13 = (__int64)v30;
    do
    {
      v14 = CShellExperienceDispatcher::_NotifyListener((__int64)v2, v13, 2, *(HSTRING *)v12, *(_QWORD *)(v12 + 8));
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x42D,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          (const char *)(unsigned int)v14);
      v12 += 24LL;
    }
    while ( v12 - 8 != v11 );
  }
  std::vector<PendingQueuedEvent>::_Tidy(&v26);
  return 0LL;
}
