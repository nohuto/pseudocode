/*
 * XREFs of WfpAlepAuthorizeRawCompletion @ 0x1C0147440
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0147B84 (WfpAlepReauthorizeOrReclassifyRaw.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeRawCompletion(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rbx

  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyRaw();
  if ( (_DWORD)result != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)result, v3, v4);
    v5 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v5 >= *(_DWORD *)authorizeContextPPLookasideList )
      v5 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v6 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v5);
    if ( !*(_BYTE *)(v6 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v5));
    ++*(_DWORD *)(v6 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v6) < *(_WORD *)(v6 + 16) )
    {
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)v6, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v6 + 32);
      return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v6 + 56))(ListEntry, v6);
    }
  }
  return result;
}
