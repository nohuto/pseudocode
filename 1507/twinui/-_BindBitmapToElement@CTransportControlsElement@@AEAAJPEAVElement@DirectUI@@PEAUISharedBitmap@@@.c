/*
 * XREFs of ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x1805097E4
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CTransportControlsElement::_BindBitmapToElement(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        struct ISharedBitmap *a3)
{
  int v4; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v6; // rdi
  HBITMAP v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct ISharedBitmap *, HBITMAP *))a3->lpVtbl->Detach)(a3, &v8);
  if ( v4 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(v8, 2u, 0xFFFFFFFF, 0, 0, 0);
    v6 = Graphic;
    if ( Graphic )
    {
      v4 = DirectUI::Element::SetValue(a2, DirectUI::Element::ContentProp, 1, Graphic);
      DirectUI::Value::Release(v6);
      v8 = 0LL;
    }
    else
    {
      v4 = -2147024882;
    }
  }
  CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v8);
  return (unsigned int)v4;
}
