/*
 * XREFs of ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004B3E8
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180049EF0 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18004A050 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004BA70 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B7CC4 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18004A6D4 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18004CD1C (-_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800C8500 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z @ 0x180115610 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_InitializeExperienceId(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CShellExperienceDispatcher *v4; // rcx
  int ExperienceIdForView; // ebx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rbx
  char v11; // si
  char v12; // r12
  int v14; // eax
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HSTRING string; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ExperienceIdForView = CShellExperienceDispatcher::_GetExperienceIdForView(v4, a2, &string);
  if ( ExperienceIdForView >= 0 )
  {
    AcquireSRWLockExclusive(this + 38);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
      (__int64)&this[30],
      &v15);
    v7 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
           v6,
           v16);
    std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
      &v19,
      *v7,
      v8,
      a2);
    v9 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
           (__int64)&this[30],
           v16);
    v10 = v19;
    if ( v19 == *v9 )
    {
      if ( this != (RTL_SRWLOCK *)-304LL )
        ReleaseSRWLockExclusive(this + 38);
    }
    else
    {
      if ( *(_QWORD *)(v19 + 8) )
      {
        v11 = 0;
        v12 = *(_BYTE *)(v19 + 16);
        *(_BYTE *)(v19 + 16) = 0;
      }
      else
      {
        v11 = 1;
        v12 = 1;
        WindowsDeleteString(0LL);
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 8) = string;
        string = 0LL;
      }
      if ( this != (RTL_SRWLOCK *)-304LL )
        ReleaseSRWLockExclusive(this + 38);
      if ( v11 )
      {
        v14 = CShellExperienceDispatcher::_NotifyListener((__int64)this, (__int64)a2, 0, 0LL, 0LL);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x492,
            (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
            (const char *)(unsigned int)v14);
      }
      if ( v12 )
        CShellExperienceDispatcher::_FlushQueuedEvents((CShellExperienceDispatcher *)this, a2);
    }
    ExperienceIdForView = 0;
  }
  WindowsDeleteString(string);
  return (unsigned int)ExperienceIdForView;
}
