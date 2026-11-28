/*
 * XREFs of ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180505CD0 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18050FF78 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510138 (-_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 *     ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x1805097E4 (-_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@.c)
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x18050996C (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 */

__int64 __fastcall CTransportControlsElement::SetAlbumArtImage(DirectUI::Element **this, struct IStream *a2)
{
  int LayoutPos; // ebp
  int v5; // ebx
  int v6; // edx
  CTransportControlsElement *v8; // rcx
  CTransportControlsElement *v9; // rcx
  struct ISharedBitmap *v10; // [rsp+40h] [rbp+8h] BYREF

  LayoutPos = DirectUI::Element::GetLayoutPos(this[4]);
  if ( !a2 )
  {
    v5 = -2147023728;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_4c9341ec6f6daf848d0d6ba96234d297_Traceguids,
        0LL,
        -2147023728);
    }
LABEL_6:
    v6 = -3;
    goto LABEL_7;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  v5 = CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(v8, a2, &v10);
  if ( v5 >= 0 )
  {
    v5 = CTransportControlsElement::_BindBitmapToElement(v9, this[4], v10);
    if ( v5 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_4c9341ec6f6daf848d0d6ba96234d297_Traceguids, v5);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_4c9341ec6f6daf848d0d6ba96234d297_Traceguids, a2, v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  if ( v5 < 0 )
    goto LABEL_6;
  if ( LayoutPos != -3 )
    return (unsigned int)v5;
  v6 = 2;
LABEL_7:
  DirectUI::Element::SetLayoutPos(this[4], v6);
  return (unsigned int)v5;
}
