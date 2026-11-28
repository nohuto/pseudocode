/*
 * XREFs of WfpAleInsertPeerInformation @ 0x1C0149028
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C0003090 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C00051BC (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAlepLookupPeerInformation @ 0x1C014946C (WfpAlepLookupPeerInformation.c)
 */

__int64 __fastcall WfpAleInsertPeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        void *a3,
        unsigned __int16 a4,
        PSLIST_ENTRY *a5)
{
  PSLIST_ENTRY *v5; // r13
  _QWORD *v6; // r14
  PSLIST_ENTRY v7; // rsi
  unsigned int v9; // r12d
  unsigned __int8 *v12; // r10
  __int64 v13; // rdi
  __int64 v14; // rax
  PSLIST_ENTRY v15; // rbx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  _SLIST_ENTRY *v18; // rdx
  _SLIST_ENTRY **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rbx
  PSLIST_ENTRY v25; // [rsp+30h] [rbp-28h] BYREF
  __int64 v26; // [rsp+38h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-18h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int16 v29; // [rsp+A8h] [rbp+50h]
  void *Src; // [rsp+B0h] [rbp+58h]
  unsigned __int16 v31; // [rsp+B8h] [rbp+60h] BYREF

  v31 = a4;
  Src = a3;
  v29 = a2;
  v28 = a1;
  v5 = a5;
  v6 = peerAddrV4PPLookasideList;
  v7 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v9 = 4;
  ListEntry = 0LL;
  *a5 = 0LL;
  if ( a2 == 23 )
  {
    v6 = peerAddrV6PPLookasideList;
    v9 = 16;
  }
  WfpUpdateHash((unsigned __int8 *)&v28, 8u, &v26);
  WfpUpdateHash(v12, v9, &v26);
  WfpUpdateHash((unsigned __int8 *)&v31, 2u, &v26);
  v26 = (v26 << gAleNumHashEntryBits) | 2;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  v13 = WfpAlepLookupPeerInformation(a1, a2, Src, a4, &v26, &v25);
  if ( (_DWORD)v13 != -1073741275 )
    goto LABEL_10;
  v13 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v25);
  if ( v13 )
    goto LABEL_22;
  v14 = WfpAllocateFromPerProcessorLookasideList((__int64)v6, &ListEntry);
  v15 = v25;
  v13 = v14;
  if ( v14 )
  {
    v7 = ListEntry;
  }
  else
  {
    memset(v25, 0, 0x70uLL);
    v7 = ListEntry;
    memmove(ListEntry, Src, v9);
    v15[6].Next = (_SLIST_ENTRY *)v26;
    v16 = v29;
    v15[2].Next = (_SLIST_ENTRY *)a1;
    *((_WORD *)&v15[2].Next + 4) = v16;
    v17 = v31;
    v15[3].Next = v7;
    *((_WORD *)&v15[3].Next + 4) = v17;
    v13 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v15[5]);
    if ( !v13 )
    {
      *((_BYTE *)&v15[4].Next + 8) = 1;
      v18 = *(_SLIST_ENTRY **)(a1 + 552);
      v19 = &v15->Next + 1;
      *((_QWORD *)&v15->Next + 1) = a1 + 544;
      v15[1].Next = v18;
      if ( v18->Next != (_SLIST_ENTRY *)(a1 + 544) )
        __fastfail(3u);
      v18->Next = (_SLIST_ENTRY *)v19;
      *(_QWORD *)(a1 + 552) = v19;
      *((_BYTE *)&v15[6].Next + 8) = 1;
      _InterlockedIncrement((volatile signed __int32 *)&v15[1].Next + 2);
      v7 = ListEntry;
LABEL_10:
      if ( !v13 )
      {
        *v5 = v25;
        goto LABEL_31;
      }
      v15 = v25;
    }
  }
  if ( !v7 )
    goto LABEL_23;
  v20 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v20 >= *(_DWORD *)v6 )
    v20 = (unsigned int)(*(_DWORD *)v6 - 1);
  v21 = *(_QWORD *)(v6[4] + 8 * v20);
  if ( !*(_BYTE *)(v21 + 112) )
    PplpLazyInitializeLookasideList((__int64)v6, *(_QWORD *)(v6[4] + 8 * v20));
  ++*(_DWORD *)(v21 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v21) < *(_WORD *)(v21 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v21, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v21 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v21 + 56))(ListEntry, v21);
  }
LABEL_22:
  v15 = v25;
LABEL_23:
  if ( v15 )
  {
    v22 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v22 >= *(_DWORD *)peerInfoPPLookasideList )
      v22 = (unsigned int)(*(_DWORD *)peerInfoPPLookasideList - 1);
    v23 = *(_QWORD *)(*((_QWORD *)peerInfoPPLookasideList + 4) + 8 * v22);
    if ( !*(_BYTE *)(v23 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)peerInfoPPLookasideList,
        *(_QWORD *)(*((_QWORD *)peerInfoPPLookasideList + 4) + 8 * v22));
    ++*(_DWORD *)(v23 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v23) < *(_WORD *)(v23 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v23, v25);
    }
    else
    {
      ++*(_DWORD *)(v23 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v23 + 56))(v25, v23);
    }
  }
LABEL_31:
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  if ( v13 )
    WfpReportError(v13, (int)"WfpAleInsertPeerInformation");
  return v13;
}
