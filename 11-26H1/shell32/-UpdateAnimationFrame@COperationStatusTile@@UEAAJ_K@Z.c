/*
 * XREFs of ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x1803F8630
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801B42E4 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 */

__int64 __fastcall COperationStatusTile::UpdateAnimationFrame(COperationStatusTile *this, unsigned __int64 a2)
{
  COperationStatusTile *v2; // rdi
  unsigned int updated; // ebx
  CopyTileAnimationUtils::CTileAnimator **v4; // rcx

  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  v2 = (COperationStatusTile *)((char *)this - 24);
  updated = -2147467259;
  v4 = (CopyTileAnimationUtils::CTileAnimator **)*((_QWORD *)this + 61);
  if ( *v4 )
    updated = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(v4, a2);
  COperationStatusTile::Release(v2);
  return updated;
}
