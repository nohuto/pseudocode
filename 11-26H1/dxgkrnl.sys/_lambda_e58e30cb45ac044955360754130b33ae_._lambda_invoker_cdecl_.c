/*
 * XREFs of _lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_
 * Callers:
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGADAPTER@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGDEVICE@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     OutputDuplCleanUpPendingList
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)a2 == *(_QWORD *)(a1 + 128) )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(a2 + 8))((a1 + 24) & -(__int64)(a1 != 0), *(_QWORD *)(a2 + 16));
  }
  else
  {
    return 0LL;
  }
}
