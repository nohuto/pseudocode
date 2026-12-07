/*
 * XREFs of ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z
 */

__int64 __fastcall COperationStatusTile::UpdateAnimationFrame(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rdi
  unsigned int updated; // ebx
  CopyTileAnimationUtils::CTileAnimator **v4; // rcx

  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  v2 = (COperationStatusTile *)((char *)this - 24);
  updated = -2147467259;
  v4 = (CopyTileAnimationUtils::CTileAnimator **)*((_QWORD *)this + 61);
  if ( *v4 )
  {
    updated = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(v4, a2);
  }
  COperationStatusTile::Release(v2);
  return updated;
}
