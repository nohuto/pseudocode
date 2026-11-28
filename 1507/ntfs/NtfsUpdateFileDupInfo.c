/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C0005850
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C00259A0 (NtfsFileInfoExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00B0ED8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 */

__int64 __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // r13
  __int64 v7; // rcx
  _QWORD *i; // rax
  __int64 v9; // rcx
  _QWORD *j; // rax
  _QWORD *v11; // r14
  _QWORD *v12; // r14
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 result; // rax
  _QWORD *v16; // r14
  _QWORD *v17; // rax
  int v18; // ecx
  __int64 v19; // r8
  int v20; // edx
  int v21; // edx
  int v22; // esi
  int v24; // esi
  __int64 v26; // [rsp+58h] [rbp-50h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h]
  __int64 v28; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v28 = 0LL;
  v26 = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  if ( a3 )
    v28 = a3[9];
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL);
  if ( v7 )
  {
    for ( i = *(_QWORD **)(a1 + 112); i != (_QWORD *)(a1 + 112); i = (_QWORD *)*i )
    {
      v12 = i - 9;
      if ( i - 9 == *(_QWORD **)(v7 + 168) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(i - 9));
        v22 = *((unsigned __int16 *)v12 + 16);
        while ( v22-- )
          NtfsReleaseFcb(a1, v12);
        break;
      }
    }
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL);
  if ( v9 )
  {
    for ( j = *(_QWORD **)(a1 + 112); j != (_QWORD *)(a1 + 112); j = (_QWORD *)*j )
    {
      v11 = j - 9;
      if ( j - 9 == *(_QWORD **)(v9 + 168) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(j - 9));
        v24 = *((unsigned __int16 *)v11 + 16);
        while ( v24-- )
          NtfsReleaseFcb(a1, v11);
        break;
      }
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
    NtfsReleaseSharedResources(a1);
  NtfsPrepareForUpdateDuplicate(a1, a2, (unsigned int)&v28, (unsigned int)&v26, 1, 0);
  v13 = v26;
  v14 = v28;
  result = NtfsUpdateDuplicateInfo(a1, a2);
  if ( !(_BYTE)result )
  {
    if ( v3 )
      goto LABEL_24;
    if ( v14 )
    {
      v16 = *(_QWORD **)(v14 + 144);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 96LL) + 8LL));
      while ( v16 != (_QWORD *)(v14 + 144) )
      {
        v17 = v16 - 7;
        v18 = *((_DWORD *)v16 - 13);
        if ( (v18 & 0x80008) == 0 )
        {
          v3 = v16 - 7;
          *((_DWORD *)v17 + 1) = v18 | 0x10000000;
          v6 = *(_QWORD *)(v17[9] + 40LL);
          v27 = v6;
          break;
        }
        v16 = (_QWORD *)*v16;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 96LL) + 8LL));
      v13 = v26;
    }
    if ( v3 )
    {
LABEL_24:
      v19 = *(_QWORD *)(a2 + 88);
      if ( *(_DWORD *)(v19 + 2388) && v13 && (*((_DWORD *)v3 + 1) & 8) == 0 )
      {
        v20 = *(_DWORD *)(a2 + 168) | *(_DWORD *)(v14 + 196);
        v21 = (v20 & 0x40000000) != 0 ? v20 & 0x1F4 | 8 : v20 & 0x1FC;
        if ( v21 )
          NtfsReportDirNotify(
            a1,
            v14,
            v19,
            (_DWORD)v3 + 16,
            *((unsigned __int16 *)v3 + 16),
            0LL,
            v21,
            3,
            *(_QWORD *)(v13 + 168));
      }
    }
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      *((_DWORD *)v3 + 1) &= ~0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
    }
    result = NtfsUpdateLcbDuplicateInfo(a2, v14);
    *(_DWORD *)(a2 + 168) = 0;
  }
  return result;
}
