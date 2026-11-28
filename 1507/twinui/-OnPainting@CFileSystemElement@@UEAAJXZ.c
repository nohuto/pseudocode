/*
 * XREFs of ?OnPainting@CFileSystemElement@@UEAAJXZ @ 0x180366200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemElement::OnPainting(CFileSystemElement *this)
{
  *((_DWORD *)this + 109) |= 2u;
  return (*((_BYTE *)this + 436) & 1) == 0 ? 0x80004005 : 0;
}
