/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECRegistryVerbsContextMenu@@GFA@EAAPEAXI@Z
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
