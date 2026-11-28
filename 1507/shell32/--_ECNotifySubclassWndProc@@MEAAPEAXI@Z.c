/*
 * XREFs of ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18050D060
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x180060D6C (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 */

CNotifySubclassWndProc *__fastcall CNotifySubclassWndProc::`vector deleting destructor'(
        CNotifySubclassWndProc *this,
        char a2)
{
  CNotifySubclassWndProc::~CNotifySubclassWndProc(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
