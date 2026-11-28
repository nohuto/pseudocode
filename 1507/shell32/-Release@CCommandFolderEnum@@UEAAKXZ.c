/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x1801127B0
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ @ 0x18016BB70 (-Release@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
