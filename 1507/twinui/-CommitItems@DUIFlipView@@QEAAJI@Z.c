/*
 * XREFs of ?CommitItems@DUIFlipView@@QEAAJI@Z @ 0x1804E9108
 * Callers:
 *     ?_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E838C (-_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PlaceAndSizeButtonHelper@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z @ 0x1804EA238 (-_PlaceAndSizeButtonHelper@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z.c)
 *     ?_PlaceAndSizeContainers@DUIFlipView@@AEAAJXZ @ 0x1804EA380 (-_PlaceAndSizeContainers@DUIFlipView@@AEAAJXZ.c)
 *     ?_PlaceItemInContainer@DUIFlipView@@AEAAJPEAVElement@DirectUI@@I@Z @ 0x1804EA4C4 (-_PlaceItemInContainer@DUIFlipView@@AEAAJPEAVElement@DirectUI@@I@Z.c)
 *     ?_ShowItem@DUIFlipView@@AEAAJI_N@Z @ 0x1804EA76C (-_ShowItem@DUIFlipView@@AEAAJI_N@Z.c)
 */

__int64 __fastcall DUIFlipView::CommitItems(struct DirectUI::Element **this, unsigned int a2)
{
  int v4; // ecx
  __int64 v5; // rbx
  int v6; // eax

  if ( *((_BYTE *)this + 208) || !this[29] )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = DUIFlipView::_PlaceAndSizeContainers((DUIFlipView *)this);
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      if ( this[29] )
      {
        while ( v4 >= 0 )
        {
          v6 = DUIFlipView::_PlaceItemInContainer(
                 (DUIFlipView *)this,
                 *((struct DirectUI::Element **)this[28] + v5),
                 v5);
          v5 = (unsigned int)(v5 + 1);
          v4 = v6;
          if ( (unsigned int)v5 >= (unsigned __int64)this[29] )
            goto LABEL_7;
        }
      }
      else
      {
LABEL_7:
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, char *, __int64))(*(_QWORD *)this[32] + 128LL))(
                 this[32],
                 (char *)this + 264,
                 1LL);
          if ( v4 >= 0 )
          {
            v4 = DirectUI::Element::Add((DirectUI::Element *)this, this[32]);
            if ( v4 >= 0 )
            {
              DirectUI::TouchScrollViewer::NewChildElementsAdded(this[32]);
              v4 = DUIFlipView::_PlaceAndSizeButtonHelper((DUIFlipView *)this, this[34], 1);
              if ( v4 >= 0 )
                v4 = DUIFlipView::_PlaceAndSizeButtonHelper((DUIFlipView *)this, this[35], 0);
              if ( v4 >= 0 )
              {
                *((_BYTE *)this + 208) = 1;
                return (unsigned int)DUIFlipView::_ShowItem((DUIFlipView *)this, a2, 0);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
