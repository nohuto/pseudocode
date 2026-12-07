/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // r12
  RTL_SRWLOCK *v4; // r14
  PendingQueuedEvent *Ptr; // rbx
  PendingQueuedEvent *v6; // rdi
  PendingQueuedEvent **v7; // r15
  PendingQueuedEvent *v8; // r13
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r14
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-88h]
  PendingQueuedEvent *v18; // [rsp+38h] [rbp-80h]
  RTL_SRWLOCK *v20; // [rsp+40h] [rbp-78h]
  PendingQueuedEvent **v22; // [rsp+48h] [rbp-70h]
  __int64 v24; // [rsp+50h] [rbp-68h]
  RTL_SRWLOCK *v25; // [rsp+58h] [rbp-60h] BYREF
  __int128 v26; // [rsp+60h] [rbp-58h] BYREF
  __int64 v27; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  RTL_SRWLOCK *v29; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v30; // [rsp+C8h] [rbp+10h]
  PendingQueuedEvent *v31; // [rsp+D0h] [rbp+18h]
  PendingQueuedEvent *v32; // [rsp+D8h] [rbp+20h]

  v30 = a2;
  v29 = this;
  v2 = this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v16 = v3;
  v26 = 0LL;
  v27 = 0LL;
  wil::AcquireSRWLockExclusive(&v25, v2 + 38);
  v4 = v2 + 33;
  v20 = v2 + 33;
  v24 = (__int64)&v2[33];
  Ptr = (PendingQueuedEvent *)v2[33].Ptr;
  v31 = Ptr;
  v6 = Ptr;
  v32 = Ptr;
  v7 = (PendingQueuedEvent **)&v2[34];
  v22 = (PendingQueuedEvent **)&v2[34];
  v8 = (PendingQueuedEvent *)v2[34].Ptr;
  v18 = v8;
  while ( v6 != v8 )
  {
    if ( *(_QWORD *)v6 == v3 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back((__int64 *)&v26, v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x415,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          v9);
        v2 = v29;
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
      v10 = (__int64)Ptr;
      Ptr = (PendingQueuedEvent *)((char *)Ptr + 24);
      v31 = Ptr;
      PendingQueuedEvent::operator=(v10, v6);
    }
    v6 = (PendingQueuedEvent *)((char *)v6 + 24);
    v32 = v6;
  }
  std::vector<PendingQueuedEvent>::erase(v24, (PendingQueuedEvent **)&v29, Ptr, *v7);
  if ( v4->Ptr == v4[1].Ptr )
  {
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)v2);
  }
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
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1069LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v14);
      }
      v12 += 24LL;
    }
    while ( v12 - 8 != v11 );
  }
  std::vector<PendingQueuedEvent>::_Tidy((__int64)&v26);
  return 0LL;
}
