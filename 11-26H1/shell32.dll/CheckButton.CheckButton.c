/*
 * XREFs of ??0CheckButton@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?CreateInstance@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     <none>
 */

CheckButton *__fastcall CheckButton::CheckButton(CheckButton *this)
{
  DirectUI::AccessibleButton::AccessibleButton((__int64)this);
  *(_QWORD *)this = &CheckButton::`vftable';
  return this;
}
