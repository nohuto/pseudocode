/*
 * XREFs of FseWskDisconnectIrpCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     FseWskEnqueueOp
 *     WPP_SF_qqd
 */

__int64 __fastcall FseWskDisconnectIrpCompletionRoutine(__int64 a1, __int64 a2, _SLIST_ENTRY *a3)
{
  _SLIST_ENTRY *Next; // rdi
  KIRQL v5; // al
  int v7; // [rsp+28h] [rbp-10h]

  Next = a3[2].Next;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    v7 = *(_DWORD *)(a2 + 48);
    WPP_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      0x27u,
      (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
      &Next[2],
      a3,
      v7);
  }
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
  LODWORD(Next[3].Next) |= 4u;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[5], v5);
  FseWskEnqueueOp(a3, (__int64)FseWskOpCloseConnectionSocket);
  return 3221225494LL;
}
