/*
 * XREFs of ??0CPropertyUI@@QEAA@XZ
 * Callers:
 *     CPropertyUI_CreateInstance
 * Callees:
 *     <none>
 */

CPropertyUI *__fastcall CPropertyUI::CPropertyUI(CPropertyUI *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPropertyUI::`vftable';
  return this;
}
