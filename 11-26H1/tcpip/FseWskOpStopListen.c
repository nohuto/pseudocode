/*
 * XREFs of FseWskOpStopListen @ 0x1401BDA70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1401BFC78 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseWskOpStopListen(_SLIST_ENTRY *P)
{
  _SLIST_ENTRY *Next; // rdi
  KIRQL v3; // r14

  Next = P[2].Next;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
      &Next[2],
      P);
  *((_BYTE *)&Next[2].Next + 9) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3, v3);
  if ( Next[2].Next )
    return FseWskEnqueueOp(P);
  KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
  return FseFreeSocketOpContext(P);
}
