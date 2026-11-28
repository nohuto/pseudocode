/*
 * XREFs of ??0InterruptButton@@QEAA@XZ @ 0x1803F1F64
 * Callers:
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F0F68 (--$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803F3620 (-CreateInstance@-$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VIn.c)
 * Callees:
 *     <none>
 */

InterruptButton *__fastcall InterruptButton::InterruptButton(InterruptButton *this)
{
  DirectUI::AccessibleButton::AccessibleButton(this);
  *(_QWORD *)this = &InterruptButton::`vftable';
  return this;
}
