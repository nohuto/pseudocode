/*
 * XREFs of ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x18010546C
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180104630 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostedFlyoutHandler,Windows::ApplicationModel::Actions::IActionHandler>(
        volatile signed __int64 **a1)
{
  char *v2; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi
  volatile signed __int64 *v4; // rsi
  volatile int *v5; // rdx
  const GUID *v6; // rcx
  int v7; // edi
  const GUID *v8; // rcx
  volatile signed __int64 *v9; // r8
  __int64 v10; // r8
  volatile signed __int64 *v11; // r14
  unsigned int (__fastcall *v12)(CHostedFlyoutHandler *__hidden); // rbp
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  signed __int64 v15; // rax
  unsigned int v16; // ecx
  signed __int64 v17; // rtt

  *a1 = 0LL;
  v2 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  *(_QWORD *)v2 = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)v2 + 1);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)v2 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)v2 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)v2 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)v2 + 6) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  v2[56] = 0;
  *(_QWORD *)v2 = &CHostedFlyoutHandler::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)v2 + 15) = 1;
  *((_QWORD *)v2 + 2) = &CHostedFlyoutHandler::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  v4 = (volatile signed __int64 *)(v2 + 16);
  *((_QWORD *)v2 + 3) = &CHostedFlyoutHandler::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)v2 + 4) = &CHostedFlyoutHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)v2 + 8) = 0LL;
  *((_QWORD *)v2 + 9) = 0LL;
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 11) = 0LL;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_3b52b746_6561_4abb_b920_9cc5a2006302, &GUID_3b52b746_6561_4abb_b920_9cc5a2006302) )
  {
    *a1 = v4;
LABEL_6:
    v7 = 0;
    goto LABEL_13;
  }
  if ( InlineIsEqualGUID(v6, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *a1 = v9;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v8, &GUID_32bfd230_91ce_4920_9f3d_de42085c97a5) )
  {
    v7 = 0;
    *a1 = (volatile signed __int64 *)(v10 + 8);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 >= 0 )
  {
LABEL_13:
    v11 = *a1;
    v12 = *(unsigned int (__fastcall **)(CHostedFlyoutHandler *__hidden))(*v11 + 8);
    if ( v12 == CHostedFlyoutHandler::AddRef )
    {
      v13 = *((_QWORD *)v11 + 4);
      while ( v13 >= 0 )
      {
        if ( (_DWORD)v13 != 0x7FFFFFFF )
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange64(v11 + 4, v13 + 1, v13);
          if ( v14 != v13 )
            continue;
        }
        goto LABEL_21;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v13 + 16));
    }
    else
    {
      v12((CHostedFlyoutHandler *)v11);
    }
  }
LABEL_21:
  v15 = *((_QWORD *)v2 + 6);
  while ( v15 >= 0 )
  {
    if ( (_DWORD)v15 == 0x7FFFFFFF )
      return (unsigned int)v7;
    v16 = v15 - 1;
    v17 = v15;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)v2 + 6, v15 - 1, v15);
    if ( v17 == v15 )
      goto LABEL_27;
  }
  v16 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v15 + 16), v5);
LABEL_27:
  if ( !v16 )
  {
    if ( v2 != (char *)-16LL )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v4 + 56))(v4, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return (unsigned int)v7;
}
