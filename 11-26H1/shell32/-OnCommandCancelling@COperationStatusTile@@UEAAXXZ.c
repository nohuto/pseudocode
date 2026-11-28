/*
 * XREFs of ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803F5520
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802925F4 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     ?_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z @ 0x1803F1940 (-_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z.c)
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803FA1C4 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803FD470 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803FDE1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCommandCancelling(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  unsigned __int64 i; // rsi
  __int64 v4; // rax
  struct ISearchTypeAheadEventsSink *v5; // r14
  struct IObjectCollection v6; // [rsp+20h] [rbp-38h] BYREF
  char *v7; // [rsp+28h] [rbp-30h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v7 = (char *)this - 56;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7) )
  {
    LOBYTE(v6.lpVtbl) = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v4 = *((_QWORD *)this + 6);
      v5 = *(struct ISearchTypeAheadEventsSink **)(v4 + 8 * i);
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(v4 + 8 * i));
        _CallSetFirstSuggestionsBatch(v5, &v6);
        (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v2);
    COperationStatusTileProgressTimer::_HideCore(*((COperationStatusTileProgressTimer **)this + 16));
  }
  COperationStatusTile::Release(v2);
}
