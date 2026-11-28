/*
 * XREFs of ?GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z @ 0x180102A60
 * Callers:
 *     ?ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z @ 0x180102BC8 (-ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z.c)
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@U?$InterfaceList@UIFolderWithGrepConfiguration@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIAliasedNamespace@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A9C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z @ 0x180102BC8 (-ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z.c)
 *     GetExtractIconW @ 0x180102DC8 (GetExtractIconW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetIconForShellItemFromExtractIcon(struct IShellItem *a1, struct tagSIZE a2, HICON *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  int IconW; // eax
  unsigned int v9; // r8d
  struct IExtractIconW *v10; // rbx
  void *v11; // rcx
  volatile int *v12; // rdx
  IShellFolder *v13; // rbx
  ULONG (__stdcall *Release)(IShellFolder *); // rdi
  __int64 v15; // rdi
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-10h] BYREF
  struct IExtractIconW *v19; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  struct tagSIZE v22; // [rsp+68h] [rbp+38h]
  IShellFolder *psfParent; // [rsp+78h] [rbp+48h] BYREF

  v22 = a2;
  lpVtbl = a1->lpVtbl;
  v18 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4F,
      (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  psfParent = 0LL;
  pv = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPVOID *))(*(_QWORD *)v18 + 32LL))(
         v18,
         0LL,
         &psfParent,
         &pv);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v19 = 0LL;
    IconW = GetExtractIconW(psfParent, (LPCITEMIDLIST)pv);
    v10 = v19;
    v6 = IconW;
    if ( IconW < 0 )
    {
      v17 = 87LL;
    }
    else
    {
      IconW = ExtractIconW(v19, v22, v9, a3);
      v6 = IconW;
      if ( IconW >= 0 )
      {
        v6 = 0;
        goto LABEL_6;
      }
      v17 = 88LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
      (const char *)(unsigned int)IconW);
LABEL_6:
    if ( v10 )
      ((void (__fastcall *)(struct IExtractIconW *))v10->lpVtbl[1].GetIconLocation)(v10);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x53,
    (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
    (const char *)(unsigned int)v7);
LABEL_8:
  v11 = pv;
  pv = 0LL;
  CoTaskMemFree(v11);
  v13 = psfParent;
  if ( psfParent )
  {
    psfParent = 0LL;
    Release = v13->lpVtbl->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CAppsFolderItemIDFactory,3>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CAppsFolderItemIDFactory,3>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v13,
        v12);
    else
      ((void (__fastcall *)(IShellFolder *))Release)(v13);
  }
LABEL_11:
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v6;
}
