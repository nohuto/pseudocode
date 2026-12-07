/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelAppletList@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelAppletList *__fastcall CControlPanelAppletList::`scalar deleting destructor'(
        CControlPanelAppletList *this,
        char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
