/*
 * XREFs of ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1803F59E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1801B0420 (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803FE7E8 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnDone(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v3 = (char *)this - 56;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3);
  if ( *((_BYTE *)this + 465)
    || (*((_BYTE *)this + 466) = 1,
        (*(void (__fastcall **)(_QWORD, unsigned __int64, char *))(**(_QWORD **)(*((_QWORD *)this + 57) + 32LL) + 24LL))(
          *(_QWORD *)(*((_QWORD *)this + 57) + 32LL),
          -(__int64)(v2 != 0LL) & ((unsigned __int64)this - 32),
          (char *)this + 465),
        *((_BYTE *)this + 466) = 0,
        *((_BYTE *)this + 465))
    || (int)COperationStatusTile::_StartAnimation(v2, 1LL) < 0 )
  {
    COperationStatusTile::_CompleteTileClose(v2, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
  COperationStatusTile::Release(v2);
}
