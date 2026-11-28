/*
 * XREFs of WfpAlepAuthorizeListenSecureCompletion @ 0x1C0147030
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenSecureCompletion(PSLIST_ENTRY ListEntry, int a2, __int64 a3, __int64 a4)
{
  _SLIST_ENTRY *Next; // rbx
  __int64 v5; // rax
  __int16 v6; // dx
  __int64 v9; // rax
  __int64 v10; // rbx

  Next = ListEntry[1].Next;
  LODWORD(v5) = a2;
  v6 = *((_WORD *)&ListEntry[13].Next + 6);
  if ( *((_WORD *)&ListEntry[13].Next + 5) != v6 )
  {
    *((_WORD *)&ListEntry[13].Next + 5) = v6;
    v5 = WfpAleSecureSocketAdd((__int64)Next, v6, (__int64)WfpAlepAuthorizeListenSecureCompletion, ListEntry, 0LL);
    if ( !v5 )
      return (PSLIST_ENTRY)WfpAleDecrementWaitRef((__int64)(&Next[6].Next + 1));
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v5, a3, a4);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  v9 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v9 >= *(_DWORD *)authorizeContextPPLookasideList )
    v9 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v10 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v9);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v9));
  ++*(_DWORD *)(v10 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
  ++*(_DWORD *)(v10 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
}
