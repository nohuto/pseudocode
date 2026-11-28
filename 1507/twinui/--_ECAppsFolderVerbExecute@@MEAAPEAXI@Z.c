/*
 * XREFs of ??_ECAppsFolderVerbExecute@@MEAAPEAXI@Z @ 0x180282190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppsFolderVerbExecute@@MEAA@XZ @ 0x180282144 (--1CAppsFolderVerbExecute@@MEAA@XZ.c)
 */

CAppsFolderVerbExecute *__fastcall CAppsFolderVerbExecute::`vector deleting destructor'(
        CAppsFolderVerbExecute *this,
        char a2)
{
  CAppsFolderVerbExecute::~CAppsFolderVerbExecute(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
