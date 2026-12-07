/*
 * XREFs of ??_GCEncryptionContextMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CEncryptionContextMenu@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEncryptionContextMenu *__fastcall CEncryptionContextMenu::`scalar deleting destructor'(
        CEncryptionContextMenu *this,
        char a2)
{
  CEncryptionContextMenu::~CEncryptionContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x270);
  }
  return this;
}
