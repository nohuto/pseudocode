/*
 * XREFs of CreateTileUIFactory @ 0x18012DB84
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIReusableElementManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012DA50 (-Release@-$RuntimeClass@U-$InterfaceList@UITileUIFactory@@U-$InterfaceList@UIReusableElementMana.c)
 *     ??0CTileUIFactory@@QEAA@XZ @ 0x18012DD84 (--0CTileUIFactory@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateTileUIFactory(CTileUIFactory **a1)
{
  CTileUIFactory *v2; // rbx
  CTileUIFactory *v3; // rax
  volatile int *v4; // rdx
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  unsigned int v7; // ebp

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CTileUIFactory *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 && (v2 = CTileUIFactory::CTileUIFactory(v3)) != 0LL )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_be239412_5395_20b9_3cc8_624a3bd4b531, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(CTileUIFactory *))(*(_QWORD *)v2 + 8LL))(v2);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v5, v5) )
      {
        *a1 = v2;
LABEL_6:
        v7 = 0;
        (*(void (__fastcall **)(CTileUIFactory *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_7;
      }
      if ( InlineIsEqualGUID(v6, &GUID_b119a681_6b62_4a32_8cd9_6479b92f3e04) )
      {
        *a1 = (CTileUIFactory *)((char *)v2 + 8);
        goto LABEL_6;
      }
      v7 = -2147467262;
    }
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_7:
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileUIFactory,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v2,
      v4);
  return v7;
}
