/*
 * XREFs of WfpAlepAuthorizePortCompletion @ 0x1C0147110
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C01440A0 (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0147990 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizePortCompletion(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  __int64 v3; // r8
  __int16 v4; // dx
  __int64 v5; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v7; // rdx
  __int16 v8; // r8
  _SLIST_ENTRY *v9; // rdx
  _SLIST_ENTRY *v10; // rcx
  _SLIST_ENTRY *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(PSLIST_ENTRY, __int64); // rax
  __int64 v15; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+28h] [rbp-20h]
  _SLIST_ENTRY *v17; // [rsp+30h] [rbp-18h]
  _SLIST_ENTRY *v18; // [rsp+38h] [rbp-10h]

  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyPort(
                           ListEntry[1].Next,
                           *((unsigned __int16 *)&ListEntry[13].Next + 5),
                           ListEntry[13].Next,
                           *((unsigned __int16 *)&ListEntry[13].Next + 4),
                           (__int64)ListEntry,
                           0);
  v3 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    v4 = *((_WORD *)&ListEntry[13].Next + 5);
    v5 = *((unsigned __int16 *)&ListEntry[13].Next + 6);
    if ( v4 == (_WORD)v5 )
    {
      if ( (int)result >= 0 )
      {
        Next = ListEntry[1].Next;
        if ( ((__int64)Next[2].Next & 0x4000) != 0 && *((_DWORD *)&Next[1].Next + 2) == 17 )
        {
          result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   (__int64)Next,
                                   v4,
                                   (__int64)WfpAlepAuthorizePortSecureCompletion,
                                   ListEntry,
                                   0LL);
          v3 = (__int64)result;
          if ( (int)result >= 0 )
            return result;
        }
      }
      v7 = (unsigned int)v3;
    }
    else
    {
      v8 = *((_WORD *)&ListEntry[13].Next + 4);
      v9 = ListEntry[13].Next;
      v10 = ListEntry[1].Next;
      v18 = ListEntry[14].Next;
      v17 = ListEntry[2].Next;
      v16 = *((_QWORD *)&ListEntry[2].Next + 1);
      *((_WORD *)&ListEntry[13].Next + 5) = v5;
      result = (PSLIST_ENTRY)WfpAleAuthorizePort(
                               (__int64)v10,
                               (__int64)v9,
                               v8,
                               v5,
                               v15,
                               v16,
                               (__int64)v17,
                               (__int64)v18);
      v7 = (unsigned int)result;
      if ( (_DWORD)result == 259 )
        return result;
      if ( (int)result >= 0 )
      {
        v11 = ListEntry[1].Next;
        if ( ((__int64)v11[2].Next & 0x4000) != 0 && *((_DWORD *)&v11[1].Next + 2) == 17 )
        {
          result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   (__int64)v11,
                                   *((_WORD *)&ListEntry[13].Next + 5),
                                   (__int64)WfpAlepAuthorizePortSecureCompletion,
                                   ListEntry,
                                   0LL);
          v7 = (__int64)result;
          if ( (int)result >= 0 )
            return result;
        }
      }
    }
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v7, v3, v5);
    v12 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v12 >= *(_DWORD *)authorizeContextPPLookasideList )
      v12 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v13 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v12));
    ++*(_DWORD *)(v13 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    {
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry);
    }
    else
    {
      v14 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56);
      ++*(_DWORD *)(v13 + 32);
      return (PSLIST_ENTRY)v14(ListEntry, v13);
    }
  }
  return result;
}
