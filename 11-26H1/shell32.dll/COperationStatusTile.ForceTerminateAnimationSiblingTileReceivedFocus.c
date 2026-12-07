/*
 * XREFs of ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus(
        COperationStatusTile *this,
        __int64 a2)
{
  COperationStatusTile *v2; // rbx
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 24);
  v4 = (char *)this - 24;
  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4, a2, 4LL);
  COperationStatusTile::Release(v2);
  return 0LL;
}
