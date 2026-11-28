/*
 * XREFs of ??$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180340ED4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppListTileFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803413D0 (-CreateInstance@-$SimpleClassFactory@VCAppListTileFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18034105C (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180341138 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIItemTil.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppListTileFactory,IUnknown>(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  CAppListTileFactory *v4; // rax
  __int64 v5; // rdx
  int CanCastTo; // ebp
  volatile int *v7; // rdx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v3;
  if ( v3 )
  {
    v4 = CAppListTileFactory::CAppListTileFactory((CAppListTileFactory *)v3);
    v9 = 0LL;
    *a1 = 0LL;
    v2 = (__int64)v4;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                    v2,
                    v5,
                    a1);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v9);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v2,
      v7);
  return (unsigned int)CanCastTo;
}
