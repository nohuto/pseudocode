/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x180105130
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180104630 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler>(
        volatile signed __int64 **a1)
{
  char *v2; // rbx
  volatile int *v3; // rdx
  struct Microsoft::WRL::Details::ModuleBase *v4; // r14
  volatile signed __int64 *v5; // rsi
  unsigned int (__fastcall *v6)(CMainWindowHandler *__hidden); // rbx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  signed __int64 v9; // rax
  unsigned int v10; // ecx
  signed __int64 v11; // rtt

  *a1 = 0LL;
  v2 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  *(_QWORD *)v2 = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)v2 + 1);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  v5 = (volatile signed __int64 *)(v2 + 16);
  *((_QWORD *)v2 + 5) = 1LL;
  *((_QWORD *)v2 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::ApplicationModel::Actions::IActionHandler'};
  *((_QWORD *)v2 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)v2 = &CMainWindowHandler::`vftable';
  *v5 = (volatile signed __int64)&CMainWindowHandler::`vftable'{for `Windows::ApplicationModel::Actions::IActionHandler'};
  *((_QWORD *)v2 + 3) = &CMainWindowHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)v2 + 6) = 0LL;
  *a1 = v5;
  v6 = *(unsigned int (__fastcall **)(CMainWindowHandler *__hidden))(*v5 + 8);
  if ( v6 == CMainWindowHandler::AddRef )
  {
    v7 = *((_QWORD *)v5 + 3);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 != 0x7FFFFFFF )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64(v5 + 3, v7 + 1, v7);
        if ( v8 != v7 )
          continue;
      }
      goto LABEL_12;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v7 + 16));
  }
  else
  {
    v6((CMainWindowHandler *)v5);
  }
LABEL_12:
  v9 = *((_QWORD *)v5 + 3);
  while ( v9 >= 0 )
  {
    if ( (_DWORD)v9 == 0x7FFFFFFF )
      return 0LL;
    v10 = v9 - 1;
    v11 = v9;
    v9 = _InterlockedCompareExchange64(v5 + 3, v9 - 1, v9);
    if ( v11 == v9 )
      goto LABEL_18;
  }
  v10 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v9 + 16), v3);
LABEL_18:
  if ( !v10 )
  {
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v5 + 56))(v5, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return 0LL;
}
