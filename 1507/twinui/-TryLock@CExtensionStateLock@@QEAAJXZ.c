/*
 * XREFs of ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x18002777C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180026D78 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x18053CD80 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x18053E1D0 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x18053E9E0 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x18053EB90 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionStateLock::TryLock(HANDLE *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *this )
    WaitForSingleObject(*this, 0xFFFFFFFF);
  else
    return (unsigned int)-2147467259;
  return v1;
}
