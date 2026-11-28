/*
 * XREFs of ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D210
 * Callers:
 *     ?GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18002D7D0 (-GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetThumbnailHandler@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002DA60 (-GetThumbnailHandler@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Initialize@CAppsFolderThumbnailProvider@@UEAAJPEAUIShellItem@@K@Z @ 0x18002F950 (-Initialize@CAppsFolderThumbnailProvider@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAppsFolder::_GetThumbnailAndIconExtractor(
        IShellFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  IShellFolder *v6; // r12
  unsigned __int64 CurrentThreadId; // rdi
  _QWORD *v9; // rcx
  signed __int64 *v10; // rbx
  signed __int64 v11; // rax
  int v12; // r15d
  CAppsFolderThumbnailProvider *v13; // rbx
  _DWORD *v14; // rax
  _DWORD *v15; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v16; // r14
  int v17; // r14d
  volatile int *v18; // rdx
  HRESULT v19; // eax
  __int64 (__fastcall *v20)(CAppsFolderThumbnailProvider *__hidden, struct IShellItem *, unsigned int); // rdi
  int v21; // eax
  int v22; // eax
  void *v23; // rsi
  void *ppvItem; // [rsp+38h] [rbp-51h] BYREF
  __int64 v26; // [rsp+40h] [rbp-49h] BYREF
  int v27; // [rsp+48h] [rbp-41h] BYREF
  const char *v28; // [rsp+50h] [rbp-39h]
  __int64 v29; // [rsp+58h] [rbp-31h]
  char v30; // [rsp+60h] [rbp-29h]
  _QWORD v31[2]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v32; // [rsp+78h] [rbp-11h]
  DWORD v33; // [rsp+80h] [rbp-9h]
  int *v34; // [rsp+88h] [rbp-1h]
  __int64 v35; // [rsp+98h] [rbp+Fh]
  __int64 v36; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v6 = this;
  v31[1] = CLauncherTelemetry::Instance();
  v30 = 0;
  v34 = &v27;
  v27 = 0;
  v28 = "AppsFolder_GetThumbnailAndIconExtractor";
  v29 = 0LL;
  v31[0] = 0LL;
  v32 = 0LL;
  v33 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v9 = (_QWORD *)wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  v10 = &wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  if ( v9 )
  {
    while ( *((_DWORD *)v9 + 2) != (_DWORD)CurrentThreadId )
    {
      v9 = (_QWORD *)v9[2];
      if ( !v9 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v9 = malloc(0x18uLL);
    if ( v9 )
    {
      *v9 = 0LL;
      *((_DWORD *)v9 + 2) = CurrentThreadId;
      v9[2] = 0LL;
      _m_prefetchw(v10);
      do
      {
        v11 = *v10;
        v9[2] = *v10;
      }
      while ( v11 != _InterlockedCompareExchange64(v10, (signed __int64)v9, v11) );
    }
    else
    {
      v9 = 0LL;
    }
  }
  v31[0] = v9;
  if ( v9 )
  {
    v32 = *v9;
    *v9 = v31;
    v33 = GetCurrentThreadId();
  }
  if ( a3
    && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))a3->GetObjectParam)(
         a3,
         L"No transparent thumbnail",
         &v26) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  v13 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v14 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    v16 = Microsoft::WRL::Details::ModuleBase::module_;
    v13 = (CAppsFolderThumbnailProvider *)(v14 + 2);
    v14[9] = 1;
    *(_QWORD *)v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IThumbnailProvider'};
    *((_QWORD *)v14 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v14 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v14 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( v16 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v16 + 8LL))(v16);
    v17 = 0;
    *(_QWORD *)v15 = &CAppsFolderThumbnailProvider::`vftable'{for `IThumbnailProvider'};
    *(_QWORD *)v13 = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v15 + 2) = &CAppsFolderThumbnailProvider::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v15 + 3) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v15 + 5) = 0LL;
    *((_QWORD *)v15 + 6) = 0LL;
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)(v15 + 14), 0LL);
    v15[16] = v12;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 8LL))(v15 + 2);
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v15 + 9), v18) )
    {
      (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v15 + 32LL))(v15, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    v6 = this;
  }
  else
  {
    v17 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19C,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v17 >= 0 )
  {
    ppvItem = 0LL;
    v19 = SHCreateItemWithParent(0LL, v6, a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
    v17 = v19;
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A0,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v19);
    if ( v17 >= 0 )
    {
      v20 = *(__int64 (__fastcall **)(CAppsFolderThumbnailProvider *__hidden, struct IShellItem *, unsigned int))(*(_QWORD *)v13 + 24LL);
      if ( v20 == CAppsFolderThumbnailProvider::Initialize )
        v21 = CAppsFolderThumbnailProvider::Initialize(v13, (struct IShellItem *)ppvItem, 0);
      else
        v21 = v20(v13, (struct IShellItem *)ppvItem, 0);
      v17 = v21;
      if ( v21 >= 0 )
      {
        v22 = (**(__int64 (__fastcall ***)(CAppsFolderThumbnailProvider *, const struct _GUID *, void **))v13)(
                v13,
                a4,
                a5);
        v17 = v22;
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A6,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v22);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A3,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v21);
      }
    }
    v23 = ppvItem;
    if ( ppvItem )
    {
      ppvItem = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  if ( v13 )
    (*(void (__fastcall **)(CAppsFolderThumbnailProvider *))(*(_QWORD *)v13 + 16LL))(v13);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v27);
  return (unsigned int)v17;
}
