/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C009EFC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsEnforceReservation @ 0x1C0019DC8 (NtfsEnforceReservation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C018F3E4 (NtfsCleanCheckpoint.c)
 *     TxfSynchronize @ 0x1C01B7C40 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  _QWORD *v1; // rbp
  bool v2; // r15
  unsigned __int32 v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct _ERESOURCE *v20; // rcx
  __int64 v21; // rcx
  int v22; // r8d
  bool v23; // zf
  __int64 v24; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0;
  v4 = 294;
  v5 = v1[3];
  v6 = v1[4];
  v7 = *(_QWORD *)(v5 + 176);
  if ( !v6 || (*(_DWORD *)(v6 + 4) & 0x2000) == 0 )
  {
    if ( !*(_QWORD *)(v5 + 16) )
      goto LABEL_63;
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v5 + 168) + 104LL))
      && (*(_DWORD *)(v7 + 528) & 1) != 0 )
    {
      NtfsCleanCheckpoint(v7);
    }
    v9 = *(_QWORD *)(v5 + 512);
    if ( v9 && *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
      v2 = v1[5] == *(_QWORD *)(v5 + 272) + 16LL;
    if ( v9 && *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL) && (v10 = *(_QWORD *)(v5 + 272)) != 0 && v1[5] == v10 + 16 )
    {
      TxfSynchronize(v5, 0LL);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x30) != 0 && !v2 )
      {
        if ( !*(_QWORD *)v1[5]
          || !*(_BYTE *)(v5 + 444)
          && ((*(_DWORD *)(v5 + 184) & 0x10) == 0
           || (v9 = *(_QWORD *)(v5 + 168), (v11 = *(_QWORD *)(v9 + 296)) != 0) && *(_QWORD *)(v11 + 24)
           || (*(_DWORD *)(v9 + 4) & 0x20020100) != 0x20000000) )
        {
          NtfsAcquirePagingResourceShared(v9, v5, 1u);
          if ( !*(_QWORD *)v1[5]
            || !*(_BYTE *)(v5 + 444)
            && ((*(_DWORD *)(v5 + 184) & 0x10) == 0
             || (v12 = *(_QWORD *)(v5 + 168), (v13 = *(_QWORD *)(v12 + 296)) != 0) && *(_QWORD *)(v13 + 24)
             || (v14 = *(_DWORD *)(v12 + 4), (v14 & 0x20100) != 0)
             || (v14 & 0x20000000) == 0 && ((v14 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v12))) )
          {
            FsRtlAcquireEofLock(v5 + 104);
            goto LABEL_50;
          }
          NtfsReleasePagingResourcePriv(v12, v5);
        }
      }
      v15 = 0LL;
      if ( *(_WORD *)v5 == 1794 )
      {
        v15 = v5;
      }
      else if ( *(_QWORD *)(v5 + 16) )
      {
        v15 = *(_QWORD *)(v5 + 168);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 104), 1u);
    }
    if ( v2 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v5 + 512) + 64LL) + 136LL), 1u);
      v16 = *(_QWORD *)(v5 + 512);
      if ( (*(_DWORD *)(v16 + 24) & 0x400) != 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 64) + 136LL));
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 272) + 16LL), 0LL, 0, &IoStatus);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v5 + 512) + 64LL) + 136LL), 1u);
        *(_DWORD *)(*(_QWORD *)(v5 + 512) + 24LL) &= ~0x400u;
      }
      v17 = *(_QWORD *)(v5 + 512);
      if ( *(_QWORD *)(*(_QWORD *)(v17 + 64) + 24LL) )
        *(_DWORD *)(v17 + 24) |= 0x800u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v5 + 512) + 64LL) + 136LL));
    }
LABEL_50:
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      v18 = v5;
      if ( *(_WORD *)v5 != 1794 )
        v18 = *(_QWORD *)(v5 + 168);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 64LL), 1u);
      if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 && (*(_DWORD *)(v5 + 184) & 0x40000) == 0 )
      {
        v4 = NtfsEnforceReservation(v19, v5);
        if ( (v4 & 0x80000000) != 0 )
        {
          if ( *(_WORD *)v5 == 1794 )
            v20 = (struct _ERESOURCE *)(*(_QWORD *)(v5 + 96) + 64LL);
          else
            v20 = *(struct _ERESOURCE **)(v5 + 8);
          ExReleaseResourceLite(v20);
          NtfsReleasePagingResourcePriv(v21, v5);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v4;
          v22 = 1904436;
LABEL_72:
          NtfsStatusTraceAndDebugInternal(0LL, v4, v22);
          return v4;
        }
        _InterlockedOr((volatile signed __int32 *)(v5 + 184), 0x40000u);
      }
      v23 = *(_DWORD *)(v5 + 220) == 0;
      *(_QWORD *)(v5 + 504) = KeGetCurrentThread();
      v4 = !v23 + 298;
    }
LABEL_63:
    v24 = *(_QWORD *)(a1 + 32);
    if ( v24 && *(_DWORD *)v24 >= 0x10u )
    {
      *(_QWORD *)(v24 + 8) = 0LL;
      if ( *(_DWORD *)(v5 + 240) == 128 && *(_BYTE *)(v5 + 444) )
        *(_DWORD *)(v24 + 12) = *(_DWORD *)(v5 + 436);
      *(_DWORD *)(v24 + 4) = 16;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags || !v4 )
      return v4;
    v22 = 1904509;
    goto LABEL_72;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741401, 1904182);
  return 3221225895LL;
}
