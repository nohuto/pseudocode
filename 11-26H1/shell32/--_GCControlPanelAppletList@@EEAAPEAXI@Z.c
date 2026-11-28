/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1804A5D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804A5CF0 (--1CControlPanelAppletList@@EEAA@XZ.c)
 */

CControlPanelAppletList *__fastcall CControlPanelAppletList::`scalar deleting destructor'(
        CControlPanelAppletList *this,
        char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
