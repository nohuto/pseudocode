/*
 * XREFs of AlpcpDestroyBlob
 * Callers:
 *     AlpcpCreateView
 *     AlpcpDeleteView
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpSetMessageCommunicationInfo
 *     AlpcViewDestroyProcedure
 *     NtAlpcDeleteSecurityContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

void __fastcall AlpcpDestroyBlob(__int64 a1, int a2)
{
  __int64 v4; // rsi
  void *v5; // rcx

  v4 = AlpcpRegisteredTypes[*(unsigned __int8 *)(a1 - 31)];
  guard_dispatch_icall_no_overrides(a1);
  if ( a2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 - 16));
    }
    KeAbPostRelease(a1 - 16);
  }
  if ( (int)guard_dispatch_icall_no_overrides(a1) >= 0 )
  {
    if ( (*(_BYTE *)(a1 - 32) & 2) != 0 )
    {
      ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v4 + 8), (PVOID)(a1 - 48));
    }
    else
    {
      v5 = (void *)(a1 - 48);
      if ( *(_QWORD *)(v4 + 48) )
      {
        guard_dispatch_icall_no_overrides((__int64)v5);
      }
      else
      {
        ExFreePoolWithTag(v5, *(_DWORD *)(v4 + 4));
      }
    }
  }
}
