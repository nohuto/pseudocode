/*
 * XREFs of ??0CCommandButton@@QEAA@XZ @ 0x18010F1BC
 * Callers:
 *     ??$CreateAndInit@VCCommandButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18010C2AC (--$CreateAndInit@VCCommandButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CCommandButton *__fastcall CCommandButton::CCommandButton(CCommandButton *this)
{
  CCommandButton *result; // rax

  DirectUI::TouchButton::TouchButton(this);
  *(_QWORD *)this = &CCommandButton::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &CCommandButton::`vftable'{for `ICommandButton'};
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 98) = 0;
  result = this;
  *((_DWORD *)this + 99) = 4;
  return result;
}
