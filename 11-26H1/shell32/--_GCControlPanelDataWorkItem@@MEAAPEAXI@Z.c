/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1803A3340
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1803A30E4 (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  CControlPanelDataWorkItem::~CControlPanelDataWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
