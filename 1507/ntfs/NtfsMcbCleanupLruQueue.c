/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C0025710
 * Callers:
 *     <none>
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0004C9C (NtfsEnchainNewMcbs.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 */

void NtfsMcbCleanupLruQueue()
{
  unsigned __int64 v0; // rbp
  unsigned __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r14
  __int64 v4; // rcx
  PVOID *i; // rbx
  PVOID *v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rdx
  PVOID *v9; // rcx
  void ***v10; // rdx
  void **v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  PVOID *v15; // rax
  __int64 v16; // [rsp+90h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 48;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v1 = v0 + 32;
  }
  else
  {
    v1 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v1;
  v3 = IoSetActivityIdThread(v1);
  *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v3;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    Template_pq(v2, &WORKITEM_START, *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18));
  NtfsEnchainNewMcbs();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)(v0 + 16));
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    *(_QWORD *)v0 = i;
    if ( i == &NtfsMcbLruQueue || NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v6 = i;
    v7 = (__int64 *)i[2];
    v8 = *v7;
    if ( !*(_DWORD *)(*(_QWORD *)(*v7 + 272) + 4LL)
      && (!*(_QWORD *)(v8 + 16) || NtfsAcquirePagingResourceExclusive(v4, v8, 0)) )
    {
      if ( NtfsAcquireResourceExclusive(v4, *v7, 0) )
      {
        v9 = (PVOID *)*v7;
        if ( (*(_DWORD *)(*v7 + 496) & 0x400000) != 0 )
        {
          v15 = (PVOID *)i[1];
          if ( v15 )
          {
            v9 = (PVOID *)*i;
            if ( *((PVOID **)*i + 1) != i || *v15 != i )
              __fastfail(3u);
            *v15 = v9;
            v9[1] = v15;
            i[1] = 0LL;
            --NtfsMcbCurrentLevel;
          }
        }
        else if ( !*((_DWORD *)v9[34] + 1) )
        {
          v10 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          *(_QWORD *)v0 = i;
          *((_QWORD *)v6[3] + 2) = 0LL;
          v11 = *v10;
          if ( *v10 )
          {
            v12 = *v6;
            if ( *((PVOID **)*v6 + 1) != v6 || *v11 != v6 )
              __fastfail(3u);
            *v11 = v12;
            v12[1] = v11;
            *v10 = 0LL;
            --NtfsMcbCurrentLevel;
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v6 + 4));
          if ( *((_DWORD *)v7 + 4) != 1 )
            ExFreePoolWithTag(v6, 0);
        }
        if ( *(_QWORD *)(*v7 + 16) )
          NtfsReleasePagingResourcePriv((__int64)v9, *v7);
        v13 = *v7;
        if ( *(_WORD *)*v7 == 1794 )
          v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 96) + 64LL);
        else
          v14 = *(struct _ERESOURCE **)(v13 + 8);
        ExReleaseResourceLite(v14);
      }
      else if ( *(_QWORD *)(*v7 + 16) )
      {
        NtfsReleasePagingResourcePriv(v4, *v7);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    Template_pq(v4, &WORKITEM_COMPLETE, *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18));
  IoClearActivityIdThread(v3);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
