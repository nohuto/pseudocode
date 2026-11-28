/*
 * XREFs of ?BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E560
 * Callers:
 *     ?BindToStorage@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180280F90 (-BindToStorage@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@U?$InterfaceList@UIFolderWithGrepConfiguration@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIAliasedNamespace@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A9C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z @ 0x1800F979C (-_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStartMenuGridControl@@UIStartMenuSettingsChange@@UITileControllerSink@@UIStartMenuGridSize@@UIStartMenuGridNavigation@@UIStartMenuGridDragDrop@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridModelModifySink@@VCNullListControl@@UIPersistIDList@@UIObjectWithSite@@UITileHostPriv2@@UIStartMenuViewSink@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801C0D3C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Micro.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180281258 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CAppsFolder::BindToObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  _QWORD *v8; // rbx
  DWORD CurrentThreadId; // esi
  unsigned __int64 v10; // r8
  _QWORD *v11; // rcx
  signed __int64 *v12; // rdi
  signed __int64 v13; // rax
  _WORD *v14; // rax
  int v15; // esi
  void **v16; // r13
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  unsigned int v19; // r15d
  struct Microsoft::WRL::Details::ModuleBase *v20; // r13
  const struct _ITEMIDLIST_ABSOLUTE **v21; // r10
  __int64 v22; // rcx
  LPITEMIDLIST v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  int ItemMode; // eax
  int v27; // eax
  const struct tagLOCAL_OBJECT_ENTRY *v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v33; // [rsp+20h] [rbp-71h]
  void *v34; // [rsp+30h] [rbp-61h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v35; // [rsp+38h] [rbp-59h] BYREF
  int v36; // [rsp+40h] [rbp-51h] BYREF
  _QWORD *v37; // [rsp+48h] [rbp-49h] BYREF
  int v38; // [rsp+50h] [rbp-41h]
  int v39; // [rsp+60h] [rbp-31h] BYREF
  const char *v40; // [rsp+68h] [rbp-29h]
  __int64 v41; // [rsp+70h] [rbp-21h]
  char v42; // [rsp+78h] [rbp-19h]
  _QWORD v43[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v44; // [rsp+90h] [rbp-1h]
  DWORD v45; // [rsp+98h] [rbp+7h]
  int *v46; // [rsp+A0h] [rbp+Fh]
  __int64 v47; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v8 = 0LL;
  v43[1] = CLauncherTelemetry::Instance();
  v42 = 0;
  v46 = &v39;
  v39 = 0;
  v40 = "AppsFolder_BindToObject";
  v41 = 0LL;
  v43[0] = 0LL;
  v44 = 0LL;
  v45 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v10 = CurrentThreadId % 0x14uLL;
  v11 = (_QWORD *)wil::details::g_threadFailureCallbacks[v10];
  v12 = &wil::details::g_threadFailureCallbacks[v10];
  if ( v11 )
  {
    while ( *((_DWORD *)v11 + 2) != CurrentThreadId )
    {
      v11 = (_QWORD *)v11[2];
      if ( !v11 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v11 = malloc(0x18uLL);
    if ( v11 )
    {
      *v11 = 0LL;
      *((_DWORD *)v11 + 2) = CurrentThreadId;
      v11[2] = 0LL;
      _m_prefetchw(v12);
      do
      {
        v13 = *v12;
        v11[2] = *v12;
      }
      while ( v13 != _InterlockedCompareExchange64(v12, (signed __int64)v11, v13) );
    }
    else
    {
      v11 = 0LL;
    }
  }
  v43[0] = v11;
  if ( v11 )
  {
    v44 = *v11;
    *v11 = v43;
    v45 = GetCurrentThreadId();
  }
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      v14 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
      if ( v14 )
      {
        if ( *v14 )
        {
          v15 = -2147024809;
          *a5 = 0LL;
          goto LABEL_62;
        }
      }
    }
  }
  v16 = a5;
  v15 = 0;
  v38 = 0;
  *a5 = 0LL;
  if ( *(_OWORD *)a4 != *(_OWORD *)&IID_IPropertyStoreFactory
    && (*(_QWORD *)&a4->Data1 != *(_QWORD *)&IID_IPropertyStore.Data1
     || *(_QWORD *)a4->Data4 != *(_QWORD *)IID_IPropertyStore.Data4) )
  {
    if ( *(_QWORD *)&a4->Data1 != *(_QWORD *)&IID_IShellFolder.Data1
      || *(_QWORD *)a4->Data4 != *(_QWORD *)IID_IShellFolder.Data4 )
    {
      goto LABEL_61;
    }
    ItemMode = CAppsFolder::_GetItemMode((CAppsFolder *)v11, a2, (enum APPITEM_MODE *)&v36);
    v15 = ItemMode;
    if ( ItemMode < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)ItemMode);
    if ( v15 < 0 )
      goto LABEL_62;
    if ( v36 == 2 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v35);
      v27 = SHILCombine(this[8], a2, &v35);
      v15 = v27;
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x128,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v27);
      if ( v15 >= 0 )
      {
        v34 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        v34 = 0LL;
        v29 = FindObjectInListAndCallCreator(
                v28,
                &CLSID_AppInstanceFolder,
                &GUID_000214ea_0000_0000_c000_000000000046,
                &v34);
        v15 = v29;
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x12C,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v29);
        if ( v15 >= 0 )
        {
          v30 = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v34 + 32LL))(v34, v35);
          v15 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x12F,
              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
              (const char *)(unsigned int)v30);
          if ( v15 >= 0 )
          {
            v31 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v34)(v34, a4, a5);
            v15 = v31;
            if ( v31 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x134,
                (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                (const char *)(unsigned int)v31);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v35);
    }
    else
    {
LABEL_61:
      v15 = -2147467262;
    }
LABEL_62:
    v19 = v15;
    goto LABEL_63;
  }
  v47 = 0LL;
  v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  v19 = -2147024882;
  if ( v17 )
  {
    v20 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v17 + 3) = 1;
    *v17 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStoreFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v20 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v20 + 8LL))(v20);
    v21 = this;
    *v18 = &CAppsFolderPropertyStoreFactory::`vftable';
    v18[2] = 0LL;
    v18[3] = 0LL;
    if ( (const struct _ITEMIDLIST_ABSOLUTE **)v18[2] != this )
    {
      if ( this )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IStartMenuGridControl,IStartMenuSettingsChange,ITileControllerSink,IStartMenuGridSize,IStartMenuGridNavigation,IStartMenuGridDragDrop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModifySink,CNullListControl,IPersistIDList,IObjectWithSite,ITileHostPriv2,IStartMenuViewSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
      v22 = v18[2];
      v18[2] = v21;
      if ( v22 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CAppsFolderItemIDFactory,3>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    }
    v23 = ILCloneFirst((LPCITEMIDLIST)a2);
    v18[3] = v23;
    if ( v23 )
    {
      v15 = 0;
    }
    else
    {
      v15 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x49D,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)0x8007000ELL);
    }
    v16 = a5;
    v8 = v18;
  }
  v37 = v8;
  if ( v8 )
  {
    if ( v15 >= 0 )
    {
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1
        && *(_QWORD *)a4->Data4 == *(_QWORD *)IID_IPropertyStoreFactory.Data4 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, void **))*v8)(v8, a4, v16);
        v15 = v24;
        if ( v24 < 0 )
        {
          v25 = 279LL;
LABEL_40:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v25,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v24);
        }
      }
      else
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, const struct _GUID *, void **))(*v8 + 24LL))(
                v8,
                0LL,
                0LL,
                a4,
                v16);
        v15 = v24;
        if ( v24 < 0 )
        {
          v25 = 283LL;
          goto LABEL_40;
        }
      }
    }
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
    goto LABEL_62;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x111,
    (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
    (const char *)0x8007000ELL,
    v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
LABEL_63:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v39);
  return v19;
}
