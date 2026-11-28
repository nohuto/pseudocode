/*
 * XREFs of ??0CInfoBarManager@@QEAA@XZ @ 0x18044C500
 * Callers:
 *     CInfoBarManager_CreateInstance @ 0x18044C630 (CInfoBarManager_CreateInstance.c)
 * Callees:
 *     <none>
 */

CInfoBarManager *__fastcall CInfoBarManager::CInfoBarManager(CInfoBarManager *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CInfoBarManager::`vftable';
  return this;
}
