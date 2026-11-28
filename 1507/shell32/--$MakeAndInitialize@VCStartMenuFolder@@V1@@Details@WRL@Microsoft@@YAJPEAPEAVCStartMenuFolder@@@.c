/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCStartMenuFolder@@@Z @ 0x1805A5FB4
 * Callers:
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A66F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CStartMenuFolder@@QEAA@XZ @ 0x1805A0780 (--0CStartMenuFolder@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z @ 0x1805A0B90 (-Attach@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1805A1850 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@_ea_1805A1850.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1805A1860 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolder,CStartMenuFolder>(__int64 *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  CStartMenuFolder *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r10
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v3 = operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v3;
  if ( v3 )
  {
    v4 = CStartMenuFolder::CStartMenuFolder((CStartMenuFolder *)v3);
    Microsoft::WRL::ComPtr<CStartMenuFolder>::Attach(&v8, (__int64)v4);
    v6 = v8;
    v9 = 0LL;
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IUpdateIDList,IThumbnailHandlerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::InterfaceList<IObjectWithBackReferences,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        v8,
        v5);
    *a1 = v6;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v9);
  Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease(&v8);
  return v1;
}
