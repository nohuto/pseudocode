/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18004A3B8
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180049278 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005D948 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1802905C4 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x18058F7A8 (_anonymous_namespace_--GetTargetItem.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvider@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A360 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvid.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A4EC (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18004A514 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004A59C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@U.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ShellBindContextHelper::SetNamedBoolean(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v12);
  v12 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v4;
  if ( !v4 )
    goto LABEL_5;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>(v4);
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IOleWindow>::`vftable'{for `IPersist'};
  *(_QWORD *)(v6 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IOleWindow>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v6 = &wil::details::DummyUnknown::`vftable'{for `IPersist'};
  *(_QWORD *)(v6 + 8) = &wil::details::DummyUnknown::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow>'};
  *(GUID *)(v6 + 24) = GUID_NULL;
  *(_QWORD *)(v6 + 40) = 0LL;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 20), v7);
  v12 = v6;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IThumbnailProvider,IInitializeWithItem>::Release(
    v6,
    v8);
  if ( *(_QWORD *)this )
    v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)this + 72LL))(
           *(_QWORD *)this,
           a2,
           v12);
  else
LABEL_5:
    v9 = -2147024882;
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IThumbnailProvider,IInitializeWithItem>::Release(
      v10,
      v5);
  }
  return v9;
}
