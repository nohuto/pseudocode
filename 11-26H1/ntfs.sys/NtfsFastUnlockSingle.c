/*
 * XREFs of NtfsFastUnlockSingle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsCreateFileLock
 *     NtfsInitializeIrpContextInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastUnlockSingle(
        PFILE_OBJECT FileObject,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        _KPROCESS *a4,
        ULONG Key,
        __int64 a6)
{
  NTSTATUS *v7; // rbx
  char v8; // si
  _BYTE *FsContext2; // rax
  PVOID FsContext; // rbx
  __int64 v11; // r14
  __int64 v12; // rax
  GUID *v13; // rdi
  __int64 v14; // rcx
  char v15; // r15
  NTSTATUS v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // al
  _ERESOURCE *v21; // rcx
  GUID *v22; // [rsp+48h] [rbp-2B0h] BYREF
  NTSTATUS *v23; // [rsp+50h] [rbp-2A8h]
  PEPROCESS ProcessId; // [rsp+58h] [rbp-2A0h]
  PLARGE_INTEGER Length; // [rsp+60h] [rbp-298h]
  LARGE_INTEGER *FileOffset; // [rsp+68h] [rbp-290h]
  __int64 v27; // [rsp+70h] [rbp-288h]
  _BYTE v28[560]; // [rsp+80h] [rbp-278h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v7 = (NTSTATUS *)a6;
  v23 = (NTSTATUS *)a6;
  memset(v28, 0, 0x228uLL);
  v22 = (GUID *)v28;
  v8 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  FsContext2 = FileObject->FsContext2;
  if ( FsContext2 && FsContext2[88] == 2 )
  {
    FsContext = FileObject->FsContext;
    if ( FsContext )
    {
      v27 = *((_QWORD *)FsContext + 23);
      v11 = v27;
      KeEnterCriticalRegion();
      memset(v28, 0, 0x228uLL);
      NtfsInitializeIrpContextInternal(0LL, 1, 1, &v22);
      v12 = *(_QWORD *)(v11 + 96);
      v13 = v22;
      *(_QWORD *)v22[6].Data4 = v12;
      if ( v12 && (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
      {
        *(_QWORD *)&v13[1].Data1 |= 0x100000uLL;
      }
      else
      {
        *(_QWORD *)&v13[1].Data1 &= ~0x100000uLL;
      }
      *(_DWORD *)v13->Data4 |= 2u;
      if ( !*((_QWORD *)FsContext + 73) )
      {
        if ( *(_WORD *)v11 == 1794 )
        {
          v14 = v11;
        }
        else
        {
          v14 = *(_QWORD *)(v11 + 184);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), 1u);
        v8 = 1;
      }
      if ( *((_QWORD *)FsContext + 11) && !FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11) )
      {
        v15 = 0;
      }
      else if ( *((_QWORD *)FsContext + 73) || NtfsCreateFileLock((__int64)FsContext, 0) )
      {
        v15 = 1;
        v16 = FsRtlFastUnlockSingle(
                *((PFILE_LOCK *)FsContext + 73),
                FileObject,
                FileOffset,
                Length,
                ProcessId,
                Key,
                0LL,
                0);
        *v23 = v16;
        if ( !*(_BYTE *)(*((_QWORD *)FsContext + 73) + 16LL) && *((_BYTE *)FsContext + 5) != 1 )
        {
          FsRtlAcquireHeaderMutex((__int64)FsContext + 120, (__int64)FsContext + 160);
          if ( (*(_DWORD *)(*((_QWORD *)FsContext + 24) + 4LL) & 0x4000005) == 1
            && *(_WORD *)FsContext == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11) )
          {
            if ( *((_DWORD *)FsContext + 113)
              || (v17 = *((_QWORD *)FsContext + 73)) != 0 && *(_BYTE *)(v17 + 16)
              || (v18 = *((_QWORD *)FsContext + 24), (*(_DWORD *)(v18 + 4) & 0x2000000) != 0)
              || (*((_DWORD *)FsContext + 128) & 0x4000000) != 0
              || *((_QWORD *)FsContext + 66)
              || *(_QWORD *)(v18 + 40) )
            {
              v19 = 2;
            }
            else
            {
              v19 = 1;
            }
          }
          else
          {
            v19 = 0;
          }
          *((_BYTE *)FsContext + 5) = v19;
          FsRtlReleaseHeaderMutex((__int64)FsContext + 120, (__int64)FsContext + 160);
        }
      }
      else
      {
        v15 = 0;
      }
      if ( v8 )
      {
        if ( *(_WORD *)v11 == 1794 )
        {
          v21 = (_ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
        }
        else
        {
          v21 = *(_ERESOURCE **)(v11 + 8);
        }
        ExReleaseResourceLite(v21);
      }
      NtfsCleanupIrpContext((__int64)v13, 0);
      KeLeaveCriticalRegion();
      return v15;
    }
    v7 = v23;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1501B7u);
  }
  *v7 = STATUS_INVALID_PARAMETER;
  return 1;
}
