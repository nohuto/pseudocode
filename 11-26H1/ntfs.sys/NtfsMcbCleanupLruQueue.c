/*
 * XREFs of NtfsMcbCleanupLruQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsEnchainNewMcbs
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleasePagingResourcePriv
 */

void NtfsMcbCleanupLruQueue()
{
  BOOLEAN v0; // si
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // r9
  PVOID *i; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void ***v8; // rdx
  _QWORD *v9; // rcx
  void **v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  _ERESOURCE *v13; // rcx
  PVOID *v14; // r15
  __int64 *v15; // r14
  _WORD *v16; // rdi
  PERESOURCE *v17; // r12
  _LOOKASIDE_LIST_EX *v18; // rcx
  PVOID *v19; // rcx
  PVOID *v20; // rax
  __int64 v21; // [rsp+38h] [rbp-2A8h]
  GUID *v22; // [rsp+50h] [rbp-290h] BYREF
  PVOID *v23; // [rsp+58h] [rbp-288h]
  LPCGUID OriginalId; // [rsp+60h] [rbp-280h]
  LPCGUID ActivityId[4]; // [rsp+68h] [rbp-278h] BYREF
  _BYTE v26[560]; // [rsp+88h] [rbp-258h] BYREF

  memset(v26, 0, 0x228uLL);
  v22 = (GUID *)v26;
  memset(ActivityId, 0, 24);
  v0 = 0;
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)&ActivityId[1] = *(_OWORD *)NtfsMcbWorkItemActivityId;
    ActivityId[0] = (LPCGUID)&ActivityId[1];
  }
  else
  {
    ActivityId[0] = 0LL;
  }
  OriginalId = IoSetActivityIdThread(ActivityId[0]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v21) = 6;
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, ActivityId[0], v2, v21);
  }
  memset(v26, 0, 0x228uLL);
  NtfsInitializeIrpContextInternal(0LL, 1, 1, &v22);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v23 = i;
    if ( i == &NtfsMcbLruQueue || NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
    {
      break;
    }
    v14 = i;
    v15 = (__int64 *)i[3];
    v16 = (_WORD *)*v15;
    if ( !*(_DWORD *)(*(_QWORD *)(*v15 + 288) + 4LL) )
    {
      if ( *((_QWORD *)v16 + 2) )
      {
        if ( *v16 != 1794 )
        {
          v16 = (_WORD *)*((_QWORD *)v16 + 23);
        }
        v17 = (PERESOURCE *)(v16 + 56);
        while ( 1 )
        {
          if ( (*((_DWORD *)v16 + 4) & 0x200) != 0 )
          {
            if ( !v22
              || (v22[1].Data1 & 0x40000000) == 0
              && (v17 = (PERESOURCE *)(v16 + 56), (*(_DWORD *)(*(_QWORD *)&v22[9].Data1 + 16LL) & 0x40000000) == 0) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*((_QWORD *)v16 + 12) + 2160LL)) )
              {
                break;
              }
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
          {
            goto LABEL_37;
          }
        }
        if ( v0 )
        {
          ExReleaseResourceLite(*v17);
        }
LABEL_37:
        v0 = 0;
      }
      else
      {
LABEL_7:
        v5 = *v15;
        if ( *(_WORD *)*v15 != 1794 )
        {
          v5 = *(_QWORD *)(v5 + 184);
        }
        if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL), 0) )
        {
          v7 = *v15;
          if ( (*(_DWORD *)(*v15 + 512) & 0x400000) != 0 || (*(_DWORD *)(v7 + 200) & 0x2000000) != 0 )
          {
            if ( *((_WORD *)v15 + 5) == 1 && i[1] )
            {
              v19 = (PVOID *)*i;
              v20 = (PVOID *)i[1];
              if ( *((PVOID **)*i + 1) != i || *v20 != i )
              {
LABEL_39:
                __fastfail(3u);
              }
              *v20 = v19;
              v19[1] = v20;
              i[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          else if ( !*(_DWORD *)(*(_QWORD *)(v7 + 288) + 4LL) )
          {
            v8 = (void ***)(i + 1);
            i = (PVOID *)i[1];
            v23 = i;
            *((_QWORD *)v14[4] + 2) = 0LL;
            if ( *((_WORD *)v15 + 5) == 1 && v14[1] )
            {
              v9 = *v14;
              v10 = *v8;
              if ( *((PVOID **)*v14 + 1) != v14 || *v10 != v14 )
              {
                goto LABEL_39;
              }
              *v10 = v9;
              v9[1] = v10;
              v14[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 5));
            if ( *((_DWORD *)v15 + 4) != 1 )
            {
              v18 = &NtfsPagedMcbEntryLookasideList;
              if ( *((_WORD *)v15 + 5) != 1 )
              {
                v18 = &NtfsNonPagedMcbEntryLookasideList;
              }
              ExFreeToLookasideListEx(v18, v14);
            }
          }
          v11 = *v15;
          if ( *(_QWORD *)(*v15 + 16) )
          {
            if ( *(_WORD *)v11 != 1794 )
            {
              v11 = *(_QWORD *)(v11 + 184);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
          }
          v12 = *v15;
          if ( *(_WORD *)*v15 == 1794 )
          {
            v13 = (_ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
          }
          else
          {
            v13 = *(_ERESOURCE **)(v12 + 8);
          }
          ExReleaseResourceLite(v13);
        }
        else if ( *(_QWORD *)(*v15 + 16) )
        {
          NtfsReleasePagingResourcePriv(v6, *v15);
        }
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v21) = 6;
    McTemplateK0pq_EtwWriteTransfer((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, ActivityId[0], v3, v21);
  }
  IoClearActivityIdThread(OriginalId);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
