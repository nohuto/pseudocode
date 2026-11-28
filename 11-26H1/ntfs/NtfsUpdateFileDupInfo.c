/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x14012CAC0
 * Callers:
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsFileInfoExceptionFilter @ 0x14004797C (NtfsFileInfoExceptionFilter.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 */

__int64 __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int *v3; // rbx
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *j; // rax
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // r8
  int v15; // edx
  int v16; // edx
  unsigned int *v17; // r12
  char v18; // cl
  char v19; // r8
  __int64 *k; // rcx
  _QWORD *v21; // rdx
  _QWORD *i; // rcx
  __int64 v23; // rdi
  int v24; // r15d
  int v26; // r15d
  __int64 v28; // [rsp+58h] [rbp-50h] BYREF
  __int64 v29; // [rsp+60h] [rbp-48h]
  __int64 v30; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v30 = 0LL;
  v28 = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  if ( a3 )
    v30 = *((_QWORD *)a3 + 9);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL);
  if ( v7 )
  {
    v21 = (_QWORD *)(a1 + 152);
    for ( i = *(_QWORD **)(a1 + 152); i != v21; i = (_QWORD *)*i )
    {
      v23 = (__int64)(i - 10);
      if ( i - 10 == *(_QWORD **)(v7 + 184) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(i - 10));
        v24 = *(unsigned __int16 *)(v23 + 32);
        while ( v24-- )
          NtfsReleaseFcbEx(a1, v23, 0);
        break;
      }
    }
  }
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL);
  if ( v8 )
  {
    for ( j = *(_QWORD **)(a1 + 152); j != (_QWORD *)(a1 + 152); j = (_QWORD *)*j )
    {
      v10 = (__int64)(j - 10);
      if ( j - 10 == *(_QWORD **)(v8 + 184) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(j - 10));
        v26 = *(unsigned __int16 *)(v10 + 32);
        while ( v26-- )
          NtfsReleaseFcbEx(a1, v10, 0);
        break;
      }
    }
  }
  NtfsReleaseSharedResources(a1);
  NtfsPrepareForUpdateDuplicate(a1, a2, &v30, &v28, 1, 0);
  v11 = v28;
  v12 = v30;
  result = NtfsUpdateDuplicateInfo(a1);
  if ( !(_BYTE)result )
  {
    if ( v3 )
      goto LABEL_11;
    if ( v12 )
    {
      v17 = *(unsigned int **)(v12 + 120);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v12 + 48) + 104LL) + 8LL));
      while ( v17 != (unsigned int *)(v12 + 120) )
      {
        if ( (*(v17 - 13) & 0x80008) == 0 )
        {
          v3 = v17 - 14;
          SetFlagInterlocked(v17 - 13, 0x10000000u);
          v6 = *(_QWORD *)(*((_QWORD *)v17 + 2) + 48LL);
          v29 = v6;
          break;
        }
        v17 = *(unsigned int **)v17;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v12 + 48) + 104LL) + 8LL));
    }
    if ( v3 )
    {
LABEL_11:
      v14 = *(_QWORD *)(a2 + 96);
      if ( *(_DWORD *)(v14 + 2436) && v11 && (v3[1] & 8) == 0 )
      {
        v15 = *(_DWORD *)(a2 + 184) | *(_DWORD *)(v12 + 180);
        v16 = (v15 & 0x40000000) != 0 ? v15 & 0x1F4 | 8 : v15 & 0x1FC;
        if ( v16 )
          NtfsReportDirNotify(
            a1,
            v12,
            v14,
            (unsigned __int16 *)v3 + 8,
            *((unsigned __int16 *)v3 + 16),
            0LL,
            v16,
            3,
            *(_QWORD *)(v11 + 184),
            0LL);
      }
    }
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      ClearFlagInterlocked(v3 + 1, 0x10000000);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
    }
    if ( v12 )
    {
      v18 = *(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3;
      if ( v18 == 1 )
      {
        v19 = 2;
      }
      else
      {
        v19 = -1;
        if ( v18 == 2 )
          v19 = 1;
      }
      *(_DWORD *)(v12 + 180) = 0;
      for ( k = *(__int64 **)(a2 + 48); k != (__int64 *)(a2 + 48); k = (__int64 *)*k )
      {
        if ( k - 7 != (__int64 *)v12 )
        {
          if ( *(_BYTE *)(k[17] + 65) == v19 )
            *((_DWORD *)k + 31) = 0;
          else
            *((_DWORD *)k + 31) |= *(_DWORD *)(a2 + 184) | 0x10000000;
        }
      }
    }
    *(_DWORD *)(a2 + 184) = 0;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
