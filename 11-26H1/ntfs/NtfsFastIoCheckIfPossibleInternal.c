/*
 * XREFs of NtfsFastIoCheckIfPossibleInternal @ 0x14001DAB0
 * Callers:
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsFastIoCheckIfPossible @ 0x1400E07B0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsCopyReadA @ 0x140126B10 (NtfsCopyReadA.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 *     NtfsMdlReadA @ 0x1401A25C0 (NtfsMdlReadA.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibRangeTrackIsRangeValid @ 0x14011DB2C (FsLibRangeTrackIsRangeValid.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 */

char __fastcall NtfsFastIoCheckIfPossibleInternal(
        int a1,
        _FILE_OBJECT *FileObject,
        LARGE_INTEGER *a3,
        unsigned int a4,
        ULONG Key,
        char a6)
{
  __int64 v6; // r13
  int v8; // edi
  char v9; // si
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // r15
  FILE_LOCK *v13; // rbx
  PEPROCESS ProcessId; // rax
  __int64 v15; // rcx
  LONGLONG *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r8d
  FILE_LOCK *v20; // rdi
  PEPROCESS CurrentProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  LONGLONG v24; // r9
  PFILE_OBJECT FileObjecta; // [rsp+20h] [rbp-78h]
  LARGE_INTEGER Length; // [rsp+38h] [rbp-60h] BYREF
  LARGE_INTEGER v28; // [rsp+40h] [rbp-58h]
  LARGE_INTEGER v29; // [rsp+48h] [rbp-50h]
  LONGLONG v30; // [rsp+50h] [rbp-48h]
  _QWORD *v31; // [rsp+58h] [rbp-40h]
  char v33; // [rsp+A8h] [rbp+10h]

  v6 = a4;
  v8 = a1;
  v9 = 0;
  v10 = *((_QWORD *)FileObject + 4);
  if ( v10 )
  {
    if ( *(_BYTE *)(v10 + 88) == 2 )
    {
      v11 = *((_QWORD *)FileObject + 3);
      if ( v11 )
      {
        v12 = *(_QWORD **)(v11 + 184);
        v31 = v12;
        Length.QuadPart = a4;
        if ( a6 )
        {
          if ( *(_QWORD *)(v11 + 584) )
          {
            v13 = *(FILE_LOCK **)(v11 + 584);
            ProcessId = IoGetCurrentProcess();
            if ( !FsRtlFastCheckLockForRead(v13, a3, &Length, Key, FileObject, ProcessId) )
              return v9;
          }
          return 1;
        }
        v33 = 0;
        v15 = *(_QWORD *)(v10 + 80);
        if ( v15 )
        {
          v22 = *(_QWORD *)(v15 + 8);
          if ( (*(_DWORD *)(v22 + 8) & 4) == 0 && v12[15] && a3->QuadPart < *(_QWORD *)(v22 + 88) )
            return v9;
        }
        if ( (*(_DWORD *)(v11 + 512) & 0x4010000) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 192) + 4LL) & 0x2000000) != 0 )
          return v9;
        v28 = *(LARGE_INTEGER *)(v11 + 32);
        v29 = *a3;
        v30 = a4 + v29.QuadPart;
        if ( *(_QWORD *)(v11 + 584) )
        {
          v20 = *(FILE_LOCK **)(v11 + 584);
          CurrentProcess = IoGetCurrentProcess();
          FileObjecta = FileObject;
          v16 = (LONGLONG *)a3;
          if ( !FsRtlFastCheckLockForWrite(v20, a3, &Length, Key, FileObjecta, CurrentProcess) )
            return v9;
          v8 = a1;
        }
        else
        {
          v16 = (LONGLONG *)a3;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(v12[13] + 8LL));
        v17 = v12[12];
        v18 = v12[37];
        if ( v18 )
        {
          v19 = *(_DWORD *)(v18 + 248);
          v33 = v19;
        }
        else
        {
          LOBYTE(v19) = 0;
        }
        if ( (*(_DWORD *)(v17 + 4) & 0x80000) == 0 )
          goto LABEL_22;
        if ( v16 && (*(_DWORD *)(v17 + 8008) & 1) != 0 )
        {
          if ( *(_WORD *)(v11 + 264) )
          {
LABEL_29:
            if ( v29.QuadPart < v28.QuadPart && (v19 & 0x10) == 0 || v30 > v28.QuadPart && (v19 & 0x20) == 0 )
              goto LABEL_31;
LABEL_22:
            ExReleaseFastMutex((PFAST_MUTEX)(v12[13] + 8LL));
            if ( *(_DWORD *)(v11 + 452) && !(unsigned __int8)NtfsReserveClusters(v8, 0) )
              return v9;
            return 1;
          }
          if ( v18 )
          {
            v23 = *(_QWORD *)(v18 + 48);
            if ( !v23 || (v24 = *(_QWORD *)(v23 + 136)) == 0 || v6 + *v16 > v24 )
            {
              if ( (*(_DWORD *)(v23 + 144) & 1) == 0 || !(unsigned __int8)FsLibRangeTrackIsRangeValid(v23, *v16, v6) )
                goto LABEL_31;
              LOBYTE(v19) = v33;
            }
          }
        }
        if ( !*(_WORD *)(v11 + 264) )
        {
          if ( (v29.QuadPart >= v28.QuadPart || (v19 & 1) != 0) && (v30 <= v28.QuadPart || (v19 & 2) != 0) )
            goto LABEL_22;
LABEL_31:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[13] + 8LL));
          return v9;
        }
        goto LABEL_29;
      }
    }
  }
  return 0;
}
