/*
 * XREFs of ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?CreateInstance@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckButton::Initialize(CheckButton *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi

  *((_QWORD *)this + 27) = 0LL;
  v4 = DirectUI::AccessibleButton::Initialize((__int64)this, (__int64)a2, (__int64)a3);
  if ( v4 >= 0 )
  {
    DirectUI::Element::MarkSelfLayout((__int64)this);
  }
  return (unsigned int)v4;
}
