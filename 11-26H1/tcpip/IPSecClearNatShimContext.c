/*
 * XREFs of IPSecClearNatShimContext @ 0x140276AF0
 * Callers:
 *     IPSecDestroyInboundPacketContext @ 0x1402769B4 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDeleteNsConnEntry @ 0x14019D434 (IPSecDeleteNsConnEntry.c)
 */

void __fastcall IPSecClearNatShimContext(__int64 a1)
{
  __int64 v1; // rbx
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = v1;
  if ( v1 )
  {
    if ( (*(_DWORD *)(v1 + 144) & 4) == 0 )
    {
      *(_WORD *)&v2.OldIrql = 0;
      v2.Flags = 0;
      WfpAcquireFastWriteLock(&gNsConnDbLock, &v2);
      if ( (*(_DWORD *)(v1 + 144) & 4) == 0 && *(_DWORD *)(v1 + 80) == 2 )
        IPSecDeleteNsConnEntry(v1);
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v2);
    }
    if ( !(unsigned int)ReferenceRemove(a1, (volatile signed __int32 *)(v1 + 80)) )
      WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, (PVOID *)&v3);
  }
}
