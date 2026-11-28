/*
 * XREFs of ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180333000
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_CallSinksAdaptor@V_lambda_150c89791f4ebe9945f6fca8e4503a87_@@@?$CEventSource@UIOperationStatusSink@@@@CAXPEAUIOperationStatusSink@@PEBV_lambda_150c89791f4ebe9945f6fca8e4503a87_@@@Z @ 0x18032F0B4 (--$s_CallSinksAdaptor@V_lambda_150c89791f4ebe9945f6fca8e4503a87_@@@-$CEventSource@UIOperationSta.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180340EAC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180341D1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x180341D68 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180343E00 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnCommandPausing(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  unsigned __int64 i; // rsi
  __int64 v4; // r14
  COperationStatusTile *v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v4 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * i);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        CEventSource<IOperationStatusSink>::s_CallSinksAdaptor<_lambda_150c89791f4ebe9945f6fca8e4503a87_>(v4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
  }
  COperationStatusTile::Release(v5);
}
