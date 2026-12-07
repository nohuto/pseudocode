/*
 * XREFs of LdrpPrepareModuleForExecution
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpAddNodeServiceTag
 *     LdrpCondenseGraph
 *     LdrpDynamicShimModule
 *     LdrpInitializeGraphRecurse
 *     LdrpLogInternal
 *     LdrpNotifyLoadOfGraph
 *     LdrpReleaseLoaderLock
 */

__int64 __fastcall LdrpPrepareModuleForExecution(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  void *SubProcessTag; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( LdrpDllNotificationLock.OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
  {
    return v2;
  }
  switch ( *(_DWORD *)(*(_QWORD *)(a1 + 152) + 56LL) )
  {
    case 5:
      LdrpCondenseGraph(*(_QWORD *)(a1 + 152));
      goto LABEL_4;
    case 6:
LABEL_4:
      if ( (*(_DWORD *)(a1 + 104) & 0x20) == 0 )
      {
        SubProcessTag = NtCurrentTeb()->SubProcessTag;
        if ( (_DWORD)SubProcessTag )
        {
          LdrpAddNodeServiceTag(*(_QWORD *)(a1 + 152), (unsigned int)SubProcessTag);
        }
      }
      v2 = LdrpNotifyLoadOfGraph(*(_QWORD *)(a1 + 152));
      if ( (v2 & 0x80000000) == 0 )
      {
        v2 = LdrpDynamicShimModule(*(__int64 **)(a1 + 152));
        if ( (v2 & 0x80000000) != 0 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrsnap.c",
            2656LL,
            "LdrpPrepareModuleForExecution",
            1,
            "Failed to load for appcompat reasons\n");
          return v2;
        }
        goto LABEL_9;
      }
      return v2;
    case 7:
LABEL_9:
      v6 = *(_QWORD *)(a1 + 176);
      if ( v6 && (*(_BYTE *)(v6 + 32) & 1) == 0 )
      {
        LdrpAcquireLoaderLock();
        v7 = *(_QWORD *)(a1 + 152);
        v10 = 0;
        v2 = LdrpInitializeGraphRecurse(v7, a2, &v10);
        LdrpReleaseLoaderLock(v8, 2, v2);
      }
      return v2;
  }
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 152) + 56LL) - 8) >= 2 )
  {
    return (unsigned int)-1073741595;
  }
  return v2;
}
