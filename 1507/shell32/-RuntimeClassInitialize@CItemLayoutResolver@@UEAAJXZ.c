/*
 * XREFs of ?RuntimeClassInitialize@CItemLayoutResolver@@UEAAJXZ @ 0x1805C8350
 * Callers:
 *     ?RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805C2B9C (-RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z.c)
 *     ?RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ @ 0x1805C4A50 (-RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$MakeAndInitialize@VCCellArrayManager@@UICellArrayManager@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArrayManager@@@Z @ 0x1805C5E8C (--$MakeAndInitialize@VCCellArrayManager@@UICellArrayManager@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ??$MakeAndInitialize@VItemLayoutResolverProxy@@V1@QEAVCItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAVItemLayoutResolverProxy@@$$QEBQEAVCItemLayoutResolver@@@Z @ 0x1805C5F38 (--$MakeAndInitialize@VItemLayoutResolverProxy@@V1@QEAVCItemLayoutResolver@@@Details@WRL@Microsof.c)
 */

__int64 __fastcall CItemLayoutResolver::RuntimeClassInitialize(CItemLayoutResolver *this)
{
  _QWORD *v1; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CItemLayoutResolver *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 40);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CCellArrayManager,ICellArrayManager>(v1);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 36LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v8 = this;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 15);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<ItemLayoutResolverProxy,ItemLayoutResolverProxy,CItemLayoutResolver * const>(
         (ItemLayoutResolverProxy **)this + 15,
         (__int64 *)&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 38LL;
    goto LABEL_3;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 24LL))(*v1, *((_QWORD *)this + 15));
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 39LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 200) = 0;
  return 0LL;
}
