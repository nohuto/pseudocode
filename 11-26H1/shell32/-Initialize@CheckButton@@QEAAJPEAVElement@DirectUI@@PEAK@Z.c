/*
 * XREFs of ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1801B8E38
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803F3520 (-CreateInstance@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckB.c)
 *     ?CreateInstance@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803F35A0 (-CreateInstance@-$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 *     ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804B3C70 (-CreateInstance@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@Direct.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckButton::Initialize(CheckButton *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi

  *((_QWORD *)this + 27) = 0LL;
  v4 = DirectUI::AccessibleButton::Initialize(this, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::MarkSelfLayout(this);
  return (unsigned int)v4;
}
