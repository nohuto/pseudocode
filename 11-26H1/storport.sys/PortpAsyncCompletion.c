/*
 * XREFs of PortpAsyncCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PortpCompleteRequestIrp
 *     PortpDisableCancel
 */

__int64 __fastcall PortpAsyncCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  if ( PortpDisableCancel(*(_QWORD *)(a3 + 16)) )
  {
    PortpCompleteRequestIrp(*(_QWORD *)(a3 + 16), a3);
  }
  return 3221225494LL;
}
