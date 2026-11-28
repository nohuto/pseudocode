/*
 * XREFs of ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x1802A4118
 * Callers:
 *     ??_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z @ 0x180168F10 (--_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1802A40C0 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 */

CEncryptionContextMenu *__fastcall CEncryptionContextMenu::`scalar deleting destructor'(
        CEncryptionContextMenu *this,
        char a2)
{
  CEncryptionContextMenu::~CEncryptionContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
