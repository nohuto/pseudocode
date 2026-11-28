/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180076450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x180076D58 (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
