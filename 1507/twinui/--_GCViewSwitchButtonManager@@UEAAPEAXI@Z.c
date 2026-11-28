/*
 * XREFs of ??_GCViewSwitchButtonManager@@UEAAPEAXI@Z @ 0x1802F1E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CViewSwitchButtonManager@@UEAA@XZ @ 0x1802F1DF8 (--1CViewSwitchButtonManager@@UEAA@XZ.c)
 */

CViewSwitchButtonManager *__fastcall CViewSwitchButtonManager::`scalar deleting destructor'(
        CViewSwitchButtonManager *this,
        char a2)
{
  CViewSwitchButtonManager::~CViewSwitchButtonManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
