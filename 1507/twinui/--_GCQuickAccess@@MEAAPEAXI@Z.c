/*
 * XREFs of ??_GCQuickAccess@@MEAAPEAXI@Z @ 0x180413760
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQuickAccess@@MEAA@XZ @ 0x180438C10 (--1CQuickAccess@@MEAA@XZ.c)
 */

CQuickAccess *__fastcall CQuickAccess::`scalar deleting destructor'(CQuickAccess *this, char a2)
{
  CQuickAccess::~CQuickAccess(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
