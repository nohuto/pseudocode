/*
 * XREFs of ?OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804E94E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?GetCurrentItem@DUIFlipView@@QEAAJPEAI@Z @ 0x1804E939C (-GetCurrentItem@DUIFlipView@@QEAAJPEAI@Z.c)
 *     ?_CanScrollLeft@DUIFlipView@@AEAA_NXZ @ 0x1804E9A04 (-_CanScrollLeft@DUIFlipView@@AEAA_NXZ.c)
 *     ?_CanScrollRight@DUIFlipView@@AEAA_NXZ @ 0x1804E9A50 (-_CanScrollRight@DUIFlipView@@AEAA_NXZ.c)
 *     ?_HandleAccessibility@DUIFlipView@@AEAAXXZ @ 0x1804E9AE8 (-_HandleAccessibility@DUIFlipView@@AEAAXXZ.c)
 *     ?_OnButtonClickEvent@DUIFlipView@@AEAA_NG@Z @ 0x1804E9FF8 (-_OnButtonClickEvent@DUIFlipView@@AEAA_NG@Z.c)
 *     ?_UpdateButtonVisibilityHelper@DUIFlipView@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804EA7F8 (-_UpdateButtonVisibilityHelper@DUIFlipView@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall DUIFlipView::OnEvent(DUIFlipView *this, struct DirectUI::Event *a2)
{
  bool CanScrollLeft; // al
  bool CanScrollRight; // al
  unsigned __int16 ID; // ax
  __int64 (*v7)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && !*((_BYTE *)a2 + 16) )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      v7 = (__int64 (*)(void))DirectUI::TouchScrollViewer::ManipulationStarted;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
      {
        *((_BYTE *)this + 209) = 0;
      }
      else
      {
        v7 = (__int64 (*)(void))DirectUI::TouchScrollViewer::ManipulationCompleted;
        if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
        {
          DUIFlipView::GetCurrentItem(this, (unsigned int *)this + 50);
          CanScrollLeft = DUIFlipView::_CanScrollLeft(this);
          DUIFlipView::_UpdateButtonVisibilityHelper(this, *((struct DirectUI::Element **)this + 34), CanScrollLeft);
          CanScrollRight = DUIFlipView::_CanScrollRight(this);
          DUIFlipView::_UpdateButtonVisibilityHelper(this, *((struct DirectUI::Element **)this + 35), CanScrollRight);
          if ( *((_BYTE *)this + 210) )
          {
            *((_BYTE *)this + 210) = 0;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              TemplateEventDescriptor(
                Microsoft_Windows_Immersive_ShellHandle,
                &SecondaryTile_FlyoutFlipViewButtonPress_Stop);
          }
          DUIFlipView::_HandleAccessibility(this);
          *((_BYTE *)this + 209) = 1;
        }
      }
    }
    else if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v7 = (__int64 (*)(void))DirectUI::TouchButton::Click;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7)
        || (v7 = DirectUI::TouchButton::MultipleClick, operator==(
                                                         (_QWORD *)a2 + 1,
                                                         (__int64 (__fastcall **)(char *))&v7)) )
      {
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        *((_BYTE *)a2 + 16) = DUIFlipView::_OnButtonClickEvent(this, ID);
      }
    }
    if ( !*((_BYTE *)a2 + 16) )
      DirectUI::Element::OnEvent(this, a2);
  }
}
