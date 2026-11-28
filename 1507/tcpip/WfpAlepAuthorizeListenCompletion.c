/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x1C0146F20
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C01477E8 (WfpAlepReauthorizeOrReclassifyListen.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenCompletion(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  _SLIST_ENTRY *v7; // rcx
  _SLIST_ENTRY *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx

  Next = ListEntry[13].Next;
  *((_BYTE *)&ListEntry[4].Next + 9) = 0;
  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyListen((int)ListEntry[1].Next, (int)Next, 0);
  v6 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_8;
    v7 = ListEntry[1].Next;
    if ( ((__int64)v7[2].Next & 0x4000) == 0 )
      goto LABEL_8;
    v8 = ListEntry[13].Next;
    if ( v8 && (HIDWORD(v7[2].Next) & 0x10) == 0 )
      v7[27].Next = v8;
    *((_WORD *)&v7[2].Next + 5) = *((_WORD *)&ListEntry[13].Next + 4);
    result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                             (__int64)ListEntry[1].Next,
                             *((_WORD *)&ListEntry[1].Next[2].Next + 4),
                             (__int64)WfpAlepAuthorizeListenSecureCompletion,
                             ListEntry,
                             0LL);
    v6 = (__int64)result;
    if ( (int)result < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v6, v4, v5);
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
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v10 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
      }
    }
  }
  return result;
}
