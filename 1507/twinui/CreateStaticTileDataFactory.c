/*
 * XREFs of CreateStaticTileDataFactory @ 0x18032641C
 * Callers:
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileContextMenuProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C6750 (-Release@-$RuntimeClass@U-$InterfaceList@UITileContextMenuProvider@@VNil@Details@WRL@Microsoft@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStaticTileDataFactory@@QEAA@XZ @ 0x18032BF2C (--0CStaticTileDataFactory@@QEAA@XZ.c)
 */

__int64 __fastcall CreateStaticTileDataFactory(CStaticTileDataFactory **a1)
{
  CStaticTileDataFactory *v2; // rbx
  CStaticTileDataFactory *v3; // rax
  volatile int *v4; // rdx
  const GUID *v5; // rcx
  unsigned int v6; // esi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CStaticTileDataFactory *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 && (v2 = CStaticTileDataFactory::CStaticTileDataFactory(v3)) != 0LL )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_8c021246_4600_4d2e_963d_88b6f2141994, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(CStaticTileDataFactory *))(*(_QWORD *)v2 + 8LL))(v2);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      *a1 = v2;
      v6 = 0;
      (*(void (__fastcall **)(CStaticTileDataFactory *))(*(_QWORD *)v2 + 8LL))(v2);
    }
    else
    {
      v6 = -2147467262;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileContextMenuProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2,
      v4);
  return v6;
}
