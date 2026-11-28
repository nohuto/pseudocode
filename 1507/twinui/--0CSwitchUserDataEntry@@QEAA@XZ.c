/*
 * XREFs of ??0CSwitchUserDataEntry@@QEAA@XZ @ 0x180307230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSwitchUserDataEntry *__fastcall CSwitchUserDataEntry::CSwitchUserDataEntry(CSwitchUserDataEntry *this)
{
  CSwitchUserDataEntry *result; // rax

  DirectUI::IDataEntry::IDataEntry(this);
  *(_QWORD *)this = &CSwitchUserDataEntry::`vftable';
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
