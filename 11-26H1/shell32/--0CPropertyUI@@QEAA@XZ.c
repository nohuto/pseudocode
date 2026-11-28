/*
 * XREFs of ??0CPropertyUI@@QEAA@XZ @ 0x180413E8C
 * Callers:
 *     CPropertyUI_CreateInstance @ 0x180414560 (CPropertyUI_CreateInstance.c)
 * Callees:
 *     <none>
 */

CPropertyUI *__fastcall CPropertyUI::CPropertyUI(CPropertyUI *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPropertyUI::`vftable';
  return this;
}
