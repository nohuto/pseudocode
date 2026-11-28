/*
 * XREFs of SharedStartLayout_CreatePortraitLayoutResolver @ 0x1805C227C
 * Callers:
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BD93C (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805C14C4 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCPortraitTileLayoutResolver@@UIItemLayoutResolver@@W4LAYOUT_RESOLVER_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@$$QEAW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805C2114 (--$MakeAndInitialize@VCPortraitTileLayoutResolver@@UIItemLayoutResolver@@W4LAYOUT_RESOLVER_OPTIO.c)
 */

__int64 __fastcall SharedStartLayout_CreatePortraitLayoutResolver(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v7 = 1;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CPortraitTileLayoutResolver,IItemLayoutResolver,enum LAYOUT_RESOLVER_OPTIONS>(
         &v8,
         &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v8;
    v8 = 0LL;
    v3 = 0;
    *a1 = v4;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\sharedstartlayout.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return v3;
}
