/*
 * XREFs of WfpAlepAuthorizePortSecureCompletion @ 0x1C01472B0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C01440A0 (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C01473F8 (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizePortSecureCompletion(PSLIST_ENTRY ListEntry, unsigned int a2)
{
  _SLIST_ENTRY *Next; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // r8
  _SLIST_ENTRY *v8; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  _SLIST_ENTRY *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(PSLIST_ENTRY, __int64); // rax
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+28h] [rbp-20h]
  _SLIST_ENTRY *v19; // [rsp+30h] [rbp-18h]
  _SLIST_ENTRY *v20; // [rsp+38h] [rbp-10h]

  Next = ListEntry[1].Next;
  WfpAlepAuthorizePortUpdateEndpoint();
  v6 = *((unsigned __int16 *)&ListEntry[13].Next + 6);
  if ( *((_WORD *)&ListEntry[13].Next + 5) == (_WORD)v6 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, a2, v5, v6);
    _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  }
  else
  {
    v7 = *((_WORD *)&ListEntry[13].Next + 4);
    v8 = ListEntry[13].Next;
    v20 = ListEntry[14].Next;
    v19 = ListEntry[2].Next;
    v18 = *((_QWORD *)&ListEntry[2].Next + 1);
    *((_WORD *)&ListEntry[13].Next + 5) = v6;
    result = (PSLIST_ENTRY)WfpAleAuthorizePort((__int64)Next, (__int64)v8, v7, v6, v17, v18, (__int64)v19, (__int64)v20);
    v12 = (unsigned int)result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result >= 0 )
    {
      v13 = ListEntry[1].Next;
      if ( ((__int64)v13[2].Next & 0x4000) != 0 && *((_DWORD *)&v13[1].Next + 2) == 17 )
      {
        result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                 (__int64)v13,
                                 *((_WORD *)&ListEntry[13].Next + 5),
                                 (__int64)WfpAlepAuthorizePortSecureCompletion,
                                 ListEntry,
                                 0LL);
        v12 = (__int64)result;
        if ( (int)result >= 0 )
          return result;
      }
    }
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v12, v10, v11);
  }
  v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v14 >= *(_DWORD *)authorizeContextPPLookasideList )
    v14 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v15 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v14);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v14));
  ++*(_DWORD *)(v15 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, ListEntry);
  v16 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v15 + 56);
  ++*(_DWORD *)(v15 + 32);
  return (PSLIST_ENTRY)v16(ListEntry, v15);
}
