/*
 * XREFs of ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ @ 0x1803F3E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 24);
  v3 = (char *)this - 24;
  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3);
  COperationStatusTile::Release(v1);
  return 0LL;
}
