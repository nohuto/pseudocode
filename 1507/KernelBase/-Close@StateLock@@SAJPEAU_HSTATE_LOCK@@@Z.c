/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x18003E044
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180005544 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CloseStateLock @ 0x18003E200 (CloseStateLock.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004063C (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateLock::Close(Common **P, void *a2)
{
  if ( P )
  {
    Common::CloseHandleHelper(P[1], a2);
    AutoPtrRtlHeapDeallocate<unsigned short>(*P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}
