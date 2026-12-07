/*
 * XREFs of EtwpUpdateFileHeader
 * Callers:
 *     EtwpCreateLogFile
 * Callees:
 *     __security_check_cookie
 *     EtwpAddLogHeader
 *     EtwpInitializeBufferHeader
 *     EtwpIsWow64Logger
 *     EtwpQueryUsedProcessorCount
 *     EtwpResetBufferHeader
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryInformationFile
 *     ZwReadFile
 *     ZwSetInformationFile
 *     ZwWriteFile
 */

__int64 __fastcall EtwpUpdateFileHeader(__int64 a1, char a2, int a3)
{
  ULONG Length; // r12d
  _DWORD *Pool2; // rax
  __int64 Buffer; // rsi
  NTSTATUS v9; // ebx
  int v10; // edx
  LARGE_INTEGER v11; // rcx
  unsigned __int64 v12; // rax
  void *v14; // rcx
  char v15; // dl
  __int64 v16; // r15
  __int64 v17; // r14
  signed __int64 v18; // rdx
  LARGE_INTEGER FileInformation; // [rsp+50h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-11h] BYREF
  struct _IO_STATUS_BLOCK v21; // [rsp+68h] [rbp-1h] BYREF
  __int128 v22; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+88h] [rbp+1Fh]

  v23 = 0LL;
  v22 = 0LL;
  IoStatusBlock = 0LL;
  if ( a2 )
  {
    Length = -a3 & (a3 + 383);
  }
  else
  {
    Length = *(_DWORD *)(a1 + 4);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (Length + 4095LL) & 0xFFFFFFFFFFFFF000uLL, 'PwtE');
  Buffer = (__int64)Pool2;
  if ( Pool2 )
  {
    if ( !a2 )
    {
      EtwpInitializeBufferHeader((__int16 *)a1, Pool2);
      EtwpResetBufferHeader(Buffer, 4);
      EtwpAddLogHeader(a1, Buffer);
      v9 = ZwWriteFile(*(HANDLE *)(a1 + 800), 0LL, 0LL, 0LL, &IoStatusBlock, (PVOID)Buffer, Length, 0LL, 0LL);
      if ( v9 >= 0 )
      {
        v10 = *(_DWORD *)(a1 + 12);
        if ( (v10 & 0x20) == 0 )
        {
          goto LABEL_10;
        }
        v11.QuadPart = (unsigned __int64)*(unsigned int *)(a1 + 292) << 10;
        v12 = (unsigned __int64)*(unsigned int *)(a1 + 292) << 20;
        v21 = 0LL;
        if ( (v10 & 0x2000) == 0 )
        {
          v11.QuadPart = v12;
        }
        FileInformation = v11;
        v9 = ZwSetInformationFile(*(HANDLE *)(a1 + 800), &v21, &FileInformation, 8u, FileEndOfFileInformation);
        if ( v9 >= 0 )
        {
LABEL_10:
          *(_DWORD *)(a1 + 248) = 1;
          *(_DWORD *)(a1 + 204) = 1;
          *(_QWORD *)(a1 + 216) = Length;
        }
      }
      goto LABEL_11;
    }
    v14 = *(void **)(a1 + 800);
    FileInformation.QuadPart = 0LL;
    v9 = ZwReadFile(v14, 0LL, 0LL, 0LL, &IoStatusBlock, Pool2, Length, &FileInformation, 0LL);
    if ( v9 >= 0 )
    {
      if ( (*(_DWORD *)(Buffer + 136) & 0x4000402) != 0 )
      {
        v9 = STATUS_INVALID_PARAMETER;
        *(_DWORD *)(a1 + 44) = 1;
      }
      else if ( *(_BYTE *)(Buffer + 108) != 10 || *(_BYTE *)(Buffer + 109) )
      {
        v9 = STATUS_INVALID_PARAMETER;
        *(_DWORD *)(a1 + 44) = 2;
      }
      else if ( *(_DWORD *)(Buffer + 148) == (EtwpIsWow64Logger(a1) ? 4 : 8) )
      {
        v16 = *(unsigned int *)(Buffer + 104);
        if ( ((a3 - 1) & (unsigned int)v16) != 0 )
        {
          v9 = STATUS_INVALID_BUFFER_SIZE;
        }
        else
        {
          if ( (unsigned int)(v16 - 1024) > 0xFFFC00 )
          {
            v9 = STATUS_INVALID_PARAMETER;
            *(_DWORD *)(a1 + 44) = 4;
            goto LABEL_11;
          }
          if ( (*(_DWORD *)(a1 + 816) & 2) == 0 || *(_DWORD *)(a1 + 4) == (_DWORD)v16 )
          {
            if ( *(_QWORD *)(Buffer + 120) )
            {
              LODWORD(v17) = *(_DWORD *)(Buffer + 140);
            }
            else
            {
              if ( (v15 & 0x20) != 0 )
              {
                v9 = STATUS_INVALID_PARAMETER;
                *(_DWORD *)(a1 + 44) = 6;
                goto LABEL_11;
              }
              v9 = ZwQueryInformationFile(*(HANDLE *)(a1 + 800), &IoStatusBlock, &v22, 0x18u, FileStandardInformation);
              if ( v9 < 0 )
              {
                *(_DWORD *)(a1 + 44) = 7;
                goto LABEL_11;
              }
              v18 = (unsigned __int64)*(unsigned int *)(a1 + 292) << 10;
              if ( (*(_DWORD *)(a1 + 12) & 0x2000) == 0 )
              {
                v18 = (unsigned __int64)*(unsigned int *)(a1 + 292) << 20;
              }
              if ( v18 && *((__int64 *)&v22 + 1) >= v18 )
              {
                v9 = STATUS_LOG_FILE_FULL;
                *(_DWORD *)(a1 + 44) = 8;
                goto LABEL_11;
              }
              v17 = *((_QWORD *)&v22 + 1) / v16;
            }
            if ( (_DWORD)v17 )
            {
              if ( *(_DWORD *)(Buffer + 116) == (unsigned int)EtwpQueryUsedProcessorCount(a1) )
              {
                *(_QWORD *)(Buffer + 120) = 0LL;
                v9 = ZwWriteFile(
                       *(HANDLE *)(a1 + 800),
                       0LL,
                       0LL,
                       0LL,
                       &IoStatusBlock,
                       (PVOID)Buffer,
                       Length,
                       &FileInformation,
                       0LL);
                if ( v9 >= 0 )
                {
                  *(_DWORD *)(a1 + 248) = v17;
                  *(_DWORD *)(a1 + 204) = v17;
                  *(_DWORD *)(a1 + 4) = v16;
                  *(_QWORD *)(a1 + 216) = (unsigned int)(v16 * v17);
                }
              }
              else
              {
                v9 = STATUS_INVALID_PARAMETER;
                *(_DWORD *)(a1 + 44) = 10;
              }
            }
            else
            {
              v9 = STATUS_INVALID_PARAMETER;
              *(_DWORD *)(a1 + 44) = 9;
            }
            goto LABEL_11;
          }
          v9 = STATUS_INVALID_BUFFER_SIZE;
          *(_DWORD *)(a1 + 44) = 5;
        }
      }
      else
      {
        v9 = STATUS_INVALID_PARAMETER;
        *(_DWORD *)(a1 + 44) = 3;
      }
    }
LABEL_11:
    ExFreePoolWithTag((PVOID)Buffer, 0);
    return (unsigned int)v9;
  }
  return 3221225495LL;
}
