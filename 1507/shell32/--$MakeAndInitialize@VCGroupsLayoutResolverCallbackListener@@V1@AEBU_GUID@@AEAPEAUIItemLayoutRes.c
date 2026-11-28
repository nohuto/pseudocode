/*
 * XREFs of ??$MakeAndInitialize@VCGroupsLayoutResolverCallbackListener@@V1@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAVCGroupsLayoutResolverCallbackListener@@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Z @ 0x1805C388C
 * Callers:
 *     ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805C5664 (-_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CGroupsLayoutResolverCallbackListener@@QEAA@XZ @ 0x1805CE67C (--0CGroupsLayoutResolverCallbackListener@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGroupsLayoutResolverCallbackListener@@QEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@@Z @ 0x1805CEB48 (-RuntimeClassInitialize@CGroupsLayoutResolverCallbackListener@@QEAAJAEBU_GUID@@PEAUIItemLayoutRe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGroupsLayoutResolverCallbackListener,CGroupsLayoutResolverCallbackListener,_GUID const &,IItemLayoutResolver * &>(
        CGroupsLayoutResolverCallbackListener **a1,
        const struct _GUID *a2,
        struct IItemLayoutResolver **a3)
{
  CGroupsLayoutResolverCallbackListener *v6; // rax
  int v7; // ebx
  CGroupsLayoutResolverCallbackListener *v8; // rax
  struct IItemLayoutResolver *v9; // r8
  CGroupsLayoutResolverCallbackListener *v10; // rdi
  CGroupsLayoutResolverCallbackListener *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = (CGroupsLayoutResolverCallbackListener *)operator new(
                                                  (DirectUI *)0x70,
                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CGroupsLayoutResolverCallbackListener::CGroupsLayoutResolverCallbackListener(v6);
    v9 = *a3;
    v12 = v8;
    v10 = v8;
    v7 = CGroupsLayoutResolverCallbackListener::RuntimeClassInitialize(v8, a2, v9);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v7 = 0;
      *a1 = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v7;
}
