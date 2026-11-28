/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x1803DF2D0
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ @ 0x1803DF2E0 (-Release@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
