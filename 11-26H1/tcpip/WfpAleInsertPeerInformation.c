/*
 * XREFs of WfpAleInsertPeerInformation @ 0x14017CC80
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpAlepLookupPeerInformation @ 0x140144940 (WfpAlepLookupPeerInformation.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleInsertPeerInformation(_LIST_ENTRY *a1, __int16 a2, void *a3, __int16 a4, _QWORD *a5)
{
  PVOID v5; // r14
  void *v9; // rsi
  unsigned int v11; // r15d
  unsigned int v12; // edx
  __int16 v13; // r10
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  char *v17; // rbx
  __int16 v18; // ax
  _LIST_ENTRY *Flink; // rdx
  __int64 v21; // [rsp+30h] [rbp-28h] BYREF
  void *v22; // [rsp+38h] [rbp-20h] BYREF
  void *v23; // [rsp+40h] [rbp-18h] BYREF
  _LIST_ENTRY *v24; // [rsp+A0h] [rbp+48h] BYREF
  struct _LOCK_STATE_EX v25; // [rsp+A8h] [rbp+50h] BYREF
  void *Src; // [rsp+B0h] [rbp+58h]
  __int16 v27; // [rsp+B8h] [rbp+60h] BYREF

  v27 = a4;
  Src = a3;
  v24 = a1;
  v5 = peerAddrV4PPLookasideList;
  *(_WORD *)&v25.OldIrql = 0;
  v25.Flags = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  *a5 = 0LL;
  v9 = 0LL;
  if ( a2 == 23 )
    v5 = peerAddrV6PPLookasideList;
  WfpUpdateHash((__int64)&v24, 8u, &v21);
  v11 = 16;
  v12 = 16;
  if ( v13 != a2 )
    v12 = 4;
  WfpUpdateHash((__int64)a3, v12, &v21);
  WfpUpdateHash((__int64)&v27, 2u, &v21);
  v21 = (v21 << gAleNumHashEntryBits) | 2;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v25);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, (ULONG_PTR *)&v21, (ULONG_PTR **)&v22);
  v15 = v14;
  if ( (_DWORD)v14 != -1073741275 )
  {
    v17 = (char *)v22;
    if ( !v14 )
    {
LABEL_24:
      *a5 = v17;
      goto LABEL_19;
    }
    goto LABEL_15;
  }
  v15 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v22);
  if ( !v15 )
  {
    v16 = WfpAllocateFromPerProcessorLookasideList((__int64)v5, &v23);
    v17 = (char *)v22;
    v15 = v16;
    if ( v16 )
    {
      v9 = v23;
    }
    else
    {
      memset(v22, 0, 0x70uLL);
      v9 = v23;
      if ( a2 != 23 )
        v11 = 4;
      memmove(v23, Src, v11);
      *((_QWORD *)v17 + 12) = v21;
      v18 = v27;
      *((_QWORD *)v17 + 4) = a1;
      *((_WORD *)v17 + 20) = a2;
      *((_QWORD *)v17 + 6) = v9;
      *((_WORD *)v17 + 28) = v18;
      v15 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 80));
      if ( !v15 )
      {
        v17[72] = 1;
        Flink = a1[37].Flink;
        if ( Flink->Flink != (_LIST_ENTRY *)&a1[36].Blink )
          __fastfail(3u);
        *((_QWORD *)v17 + 1) = (char *)a1 + 584;
        *((_QWORD *)v17 + 2) = Flink;
        Flink->Flink = (_LIST_ENTRY *)(v17 + 8);
        a1[37].Flink = (_LIST_ENTRY *)(v17 + 8);
        v17[104] = 1;
        _InterlockedIncrement((volatile signed __int32 *)v17 + 6);
        goto LABEL_24;
      }
    }
LABEL_15:
    if ( v9 )
      PplFreeToLookasideList((__int64)v5, v9);
    goto LABEL_17;
  }
  v17 = (char *)v22;
LABEL_17:
  if ( v17 )
    PplFreeToLookasideList((__int64)peerInfoPPLookasideList, v17);
LABEL_19:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v25);
  if ( v15 )
    WfpReportError(v15, "WfpAleInsertPeerInformation");
  return v15;
}
