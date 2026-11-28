/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x180073CDC
 * Callers:
 *     ??_ECRegistryVerbsContextMenu@@GFA@EAAPEAXI@Z @ 0x1803ED080 (--_ECRegistryVerbsContextMenu@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800749A0 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
