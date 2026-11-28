/*
 * XREFs of ?ResetImagePaintState@CFileSystemElement@@UEAAJXZ @ 0x180366A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateThumbnail@CFileSystemElement@@QEAAXXZ @ 0x1803656DC (-InvalidateThumbnail@CFileSystemElement@@QEAAXXZ.c)
 *     ?_InitializePaintState@CFileSystemElement@@IEAAXXZ @ 0x1803682C4 (-_InitializePaintState@CFileSystemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CFileSystemElement::ResetImagePaintState(CFileSystemElement *this)
{
  CFileSystemElement *v1; // rbx
  int v3; // edi

  v1 = (CFileSystemElement *)((char *)this - 400);
  v3 = *((_DWORD *)this + 109) & 0x14;
  CFileSystemElement::_InitializePaintState((CFileSystemElement *)((char *)this - 400));
  *((_DWORD *)this + 109) |= v3;
  CFileSystemElement::InvalidateThumbnail(v1);
  return 0LL;
}
