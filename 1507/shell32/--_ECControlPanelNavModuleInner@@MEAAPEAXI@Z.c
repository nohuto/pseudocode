/*
 * XREFs of ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z @ 0x1803874B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x180387370 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::`vector deleting destructor'(
        CControlPanelNavModuleInner *this,
        char a2)
{
  CControlPanelNavModuleInner::~CControlPanelNavModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
