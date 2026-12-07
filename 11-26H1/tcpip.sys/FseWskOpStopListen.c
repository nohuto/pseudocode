/*
 * XREFs of FseWskOpStopListen
 * Callers:
 *     <none>
 * Callees:
 *     FseFreeSocketOpContext
 *     FseWskEnqueueOp
 *     WPP_SF_qq
 */

void __fastcall FseWskOpStopListen(_SLIST_ENTRY *P)
{
  _SLIST_ENTRY *Next; // rdi
  KIRQL v3; // r14

  Next = P[2].Next;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, &Next[2], P);
  }
  *((_BYTE *)&Next[2].Next + 9) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3, v3);
  if ( Next[2].Next )
  {
    FseWskEnqueueOp(P, (__int64)FseWskOpCloseListeningSocket);
  }
  else
  {
    KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
    FseFreeSocketOpContext(P);
  }
}
