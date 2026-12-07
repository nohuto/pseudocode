/*
 * XREFs of ?_ShowSection@SharingUI@@AEAAJPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SharingUI::_ShowSection(SharingUI *this, struct DirectUI::Element *a2, unsigned __int8 a3)
{
  return DirectUI::Element::SetLayoutPos((__int64)a2, 4 * (unsigned int)a3 - 3);
}
