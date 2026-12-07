/*
 * XREFs of LfsFlushHeadOfTheLog
 * Callers:
 *     LfsWriteRestartArea
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsFlushHeadOfTheLog(__int64 a1, LARGE_INTEGER a2, NTSTATUS *a3, LARGE_INTEGER *a4)
{
  int v4; // eax
  NTSTATUS Status; // ebx
  __int64 v10; // r10
  __int64 v11; // rcx
  unsigned __int64 v12; // r13
  unsigned int v13; // r12d
  void *v14; // rdx
  ULONG v15; // r14d
  __int64 v16; // rdx
  LARGE_INTEGER *v17; // rcx
  LARGE_INTEGER v18; // rax
  __int64 v19; // rcx
  ULONG v20; // r8d
  LARGE_INTEGER v21; // rcx
  int v22; // [rsp+30h] [rbp-50h]
  void *v23; // [rsp+38h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+C0h] [rbp+40h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp+48h] BYREF
  LARGE_INTEGER *v29; // [rsp+D8h] [rbp+58h]

  v29 = a4;
  FileOffset = a2;
  v4 = *(_DWORD *)(a1 + 428);
  IoStatus = 0LL;
  if ( (v4 & 0x4000000) != 0 )
  {
    CcUnpinData(*(PVOID *)(a1 + 536));
    v19 = *(_QWORD *)(a1 + 24);
    v20 = *(_DWORD *)(a1 + 544);
    *(_QWORD *)(a1 + 536) = 0LL;
    CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v19 + 40), &FileOffset, v20, &IoStatus);
    Status = 0;
    if ( IoStatus.Status < 0 && *a3 >= 0 )
    {
      v21 = FileOffset;
      *a3 = IoStatus.Status;
      *a4 = v21;
    }
    return (unsigned int)Status;
  }
  StartingOffset = FileOffset;
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  Status = IoSynchronousPageWrite(
             *(PFILE_OBJECT *)(a1 + 24),
             *(PMDL *)(a1 + 520),
             &StartingOffset,
             &Event,
             &IoStatusBlock);
  if ( Status != STATUS_PENDING )
  {
    KeResetEvent(&Event);
LABEL_5:
    if ( Status >= 0 )
    {
      return (unsigned int)Status;
    }
    goto LABEL_8;
  }
  Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( Status >= 0 )
  {
    Status = IoStatusBlock.Status;
    goto LABEL_5;
  }
LABEL_8:
  if ( Status == STATUS_INSUFFICIENT_RESOURCES || Status == STATUS_WORKING_SET_QUOTA || Status == STATUS_NO_MEMORY )
  {
    v10 = *(_QWORD *)(a1 + 520);
    v11 = *(unsigned int *)(v10 + 40);
    v22 = *(_DWORD *)(v10 + 40);
    v12 = ((unsigned __int64)(*(_DWORD *)(v10 + 44) & 0xFFF) + v11 + 4095) >> 12;
    if ( (unsigned int)v12 <= 1 )
    {
LABEL_28:
      if ( Status >= 0 )
      {
        return (unsigned int)Status;
      }
    }
    else
    {
      v13 = 0;
      v14 = (void *)(*(_QWORD *)(v10 + 32) + *(unsigned int *)(v10 + 44));
      v23 = v14;
      while ( 1 )
      {
        if ( (*(_BYTE *)(v10 + 10) & 0x20) != 0 )
        {
          MmUnmapLockedPages(*(PVOID *)(v10 + 24), (PMDL)v10);
          v10 = *(_QWORD *)(a1 + 520);
          LODWORD(v11) = v22;
          v14 = v23;
        }
        if ( v13 )
        {
          if ( v13 == (_DWORD)v12 - 1 )
          {
            v15 = v11;
            if ( (unsigned int)v11 > 0x1000 )
            {
              v15 = 4096;
            }
          }
          else
          {
            v15 = 4096;
          }
        }
        else
        {
          v15 = 4096 - *(_DWORD *)(v10 + 44);
        }
        IoBuildPartialMdl(*(PMDL *)(a1 + 512), (PMDL)v10, v14, v15);
        Status = IoSynchronousPageWrite(
                   *(PFILE_OBJECT *)(a1 + 24),
                   *(PMDL *)(a1 + 520),
                   &StartingOffset,
                   &Event,
                   &IoStatusBlock);
        if ( Status == STATUS_PENDING )
        {
          Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          if ( Status < 0 )
          {
            break;
          }
          Status = IoStatusBlock.Status;
        }
        else
        {
          KeResetEvent(&Event);
        }
        if ( Status < 0 )
        {
          break;
        }
        v10 = *(_QWORD *)(a1 + 520);
        ++v13;
        v16 = *(_QWORD *)(v10 + 32);
        StartingOffset.QuadPart += v15;
        v14 = (void *)(v15 + v16);
        LODWORD(v11) = v22 - v15;
        v23 = v14;
        v22 -= v15;
        if ( v13 >= (unsigned int)v12 )
        {
          goto LABEL_28;
        }
      }
    }
    if ( *a3 >= 0 )
    {
      v17 = v29;
      v18 = StartingOffset;
      *a3 = Status;
      *v17 = v18;
    }
  }
  return (unsigned int)Status;
}
