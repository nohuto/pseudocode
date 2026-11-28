/*
 * XREFs of ?GetEntry@CSwitchUserDataEngine@@UEAAPEAUIDataEntry@DirectUI@@I@Z @ 0x180154450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IDataEntry *__fastcall CSwitchUserDataEngine::GetEntry(CSwitchUserDataEngine *this, unsigned int a2)
{
  return (struct DirectUI::IDataEntry *)(*((_QWORD *)this + 2) + 16LL * a2);
}
