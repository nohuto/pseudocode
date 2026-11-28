/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x14000AC20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsEnchainNewMcbs @ 0x14000AB58 (NtfsEnchainNewMcbs.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void NtfsMcbCleanupLruQueue()
{
  BOOLEAN v0; // si
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r9
  PVOID *i; // rbx
  _WORD *v6; // rcx
  _WORD *v7; // rcx
  void ***v8; // rdx
  _QWORD *v9; // rcx
  void **v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  PVOID *v14; // r15
  _WORD *v15; // r14
  _WORD *v16; // rdi
  PERESOURCE *v17; // r12
  struct _LOOKASIDE_LIST_EX *v18; // rcx
  PVOID *v19; // rcx
  PVOID **v20; // rax
  __int64 v21; // [rsp+38h] [rbp-2A8h]
  __int64 v22; // [rsp+60h] [rbp-280h]
  _OWORD v23[2]; // [rsp+68h] [rbp-278h] BYREF
  _QWORD v24[69]; // [rsp+88h] [rbp-258h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v23, 0, 24);
  v0 = 0;
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)((char *)v23 + 8) = *(_OWORD *)NtfsMcbWorkItemActivityId;
    *(_QWORD *)&v23[0] = (char *)v23 + 8;
    v1 = IoSetActivityIdThread((char *)v23 + 8);
  }
  else
  {
    *(_QWORD *)&v23[0] = 0LL;
    v1 = IoSetActivityIdThread(0LL);
  }
  v22 = v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v21) = 6;
    McTemplateK0pq_EtwWriteTransfer(v2, (__int64)&WORKITEM_START, *(__int64 *)&v23[0], v3, v21);
  }
  memset(v24, 0, sizeof(v24));
  NtfsInitializeIrpContextInternal(0LL);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  for ( i = (PVOID *)NtfsMcbLruQueue;
        i != &NtfsMcbLruQueue && NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
        i = (PVOID *)*i )
  {
    v14 = i;
    v15 = i[3];
    v16 = *(_WORD **)v15;
    if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 288LL) + 4LL) )
    {
      if ( *((_QWORD *)v16 + 2) )
      {
        if ( *v16 != 1794 )
          v16 = (_WORD *)*((_QWORD *)v16 + 23);
        v17 = (PERESOURCE *)(v16 + 56);
        while ( 1 )
        {
          if ( (*((_DWORD *)v16 + 4) & 0x200) != 0 )
          {
            if ( !v24
              || (v24[2] & 0x40000000) == 0
              && (v17 = (PERESOURCE *)(v16 + 56), (*(_DWORD *)(v24[18] + 16LL) & 0x40000000) == 0) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*((_QWORD *)v16 + 12) + 2160LL)) )
                break;
            }
          }
          if ( v0 )
          {
            v0 = 0;
            goto LABEL_7;
          }
          v17 = (PERESOURCE *)(v16 + 56);
          v0 = ExAcquireResourceExclusiveLite(*((PERESOURCE *)v16 + 14), 0);
          if ( !v0 )
            goto LABEL_37;
        }
        if ( v0 )
          ExReleaseResourceLite(*v17);
LABEL_37:
        v0 = 0;
      }
      else
      {
LABEL_7:
        v6 = *(_WORD **)v15;
        if ( **(_WORD **)v15 != 1794 )
          v6 = (_WORD *)*((_QWORD *)v6 + 23);
        if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v6 + 13) + 64LL), 0) )
        {
          v7 = *(_WORD **)v15;
          if ( (*(_DWORD *)(*(_QWORD *)v15 + 512LL) & 0x400000) != 0 || (*((_DWORD *)v7 + 50) & 0x2000000) != 0 )
          {
            if ( v15[5] == 1 && i[1] )
            {
              v19 = (PVOID *)*i;
              v20 = (PVOID **)i[1];
              if ( *((PVOID **)*i + 1) != i || *v20 != i )
LABEL_39:
                __fastfail(3u);
              *v20 = v19;
              v19[1] = v20;
              i[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          else if ( !*(_DWORD *)(*((_QWORD *)v7 + 36) + 4LL) )
          {
            v8 = (void ***)(i + 1);
            i = (PVOID *)i[1];
            *((_QWORD *)v14[4] + 2) = 0LL;
            if ( v15[5] == 1 && v14[1] )
            {
              v9 = *v14;
              v10 = *v8;
              if ( *((PVOID **)*v14 + 1) != v14 || *v10 != v14 )
                goto LABEL_39;
              *v10 = v9;
              v9[1] = v10;
              v14[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 5));
            if ( *((_DWORD *)v15 + 4) != 1 )
            {
              v18 = &NtfsPagedMcbEntryLookasideList;
              if ( v15[5] != 1 )
                v18 = &NtfsNonPagedMcbEntryLookasideList;
              ExFreeToLookasideListEx(v18, v14);
            }
          }
          v11 = *(_QWORD *)v15;
          if ( *(_QWORD *)(*(_QWORD *)v15 + 16LL) )
          {
            if ( *(_WORD *)v11 != 1794 )
              v11 = *(_QWORD *)(v11 + 184);
            ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
          }
          v12 = *(_QWORD *)v15;
          if ( **(_WORD **)v15 == 1794 )
            v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
          else
            v13 = *(struct _ERESOURCE **)(v12 + 8);
          ExReleaseResourceLite(v13);
        }
        else if ( *(_QWORD *)(*(_QWORD *)v15 + 16LL) )
        {
          NtfsReleasePagingResourcePriv();
        }
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v21) = 6;
    McTemplateK0pq_EtwWriteTransfer(
      (unsigned int)NtfsMcbCurrentLevel,
      (__int64)&WORKITEM_COMPLETE,
      *(__int64 *)&v23[0],
      v4,
      v21);
  }
  IoClearActivityIdThread(v22);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
