/*
 * XREFs of EtwpFinalizeHeader
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpCreateLogFile
 *     EtwpLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpAddLastDroppedEvent
 *     EtwpIsWow64Logger
 *     EtwpQueryUsedProcessorCount
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQuerySystemTimePrecise
 *     ZwQueryVolumeInformationFile
 *     ZwReadFile
 *     ZwSetInformationFile
 *     ZwWriteFile
 */

NTSTATUS __fastcall EtwpFinalizeHeader(__int64 a1, char a2)
{
  _QWORD *v2; // r13
  char v4; // r12
  NTSTATUS result; // eax
  ULONG Length; // r15d
  unsigned int v7; // esi
  LARGE_INTEGER *Buffer; // rdi
  void *v9; // rcx
  NTSTATUS v10; // r14d
  LARGE_INTEGER v11; // rax
  bool v12; // zf
  int v13; // eax
  unsigned int HighPart; // r15d
  ULONG LowPart; // eax
  NTSTATUS v16; // eax
  int v17; // r8d
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned int v21; // ecx
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-41h] BYREF
  int v24; // [rsp+60h] [rbp-39h]
  unsigned __int64 FileInformation; // [rsp+68h] [rbp-31h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK v27; // [rsp+80h] [rbp-19h] BYREF
  __int128 FsInformation; // [rsp+90h] [rbp-9h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+7h]

  ByteOffset.QuadPart = 0LL;
  v29 = 0LL;
  v2 = (_QWORD *)(a1 + 96);
  FsInformation = 0LL;
  IoStatusBlock = 0LL;
  if ( (_QWORD *)*v2 != v2
    || *(_QWORD *)(a1 + 1304) != a1 + 1304
    || *(_DWORD *)(a1 + 120)
    || (v4 = 0, *(_QWORD *)(a1 + 1584)) )
  {
    v4 = 1;
  }
  result = ZwQueryVolumeInformationFile(
             *(HANDLE *)(a1 + 800),
             &IoStatusBlock,
             &FsInformation,
             0x18u,
             FileFsSizeInformation);
  if ( result >= 0 )
  {
    v24 = HIDWORD(v29);
    LODWORD(FileInformation) = -HIDWORD(v29);
    Length = -HIDWORD(v29) & (HIDWORD(v29) + 383);
    v7 = Length;
    if ( v4 )
    {
      v7 = *(_DWORD *)(a1 + 4);
    }
    Buffer = (LARGE_INTEGER *)ExAllocatePool2(POOL_FLAG_PAGED, (v7 + 4095LL) & 0xFFFFFFFFFFFFF000uLL, 'PwtE');
    if ( !Buffer )
    {
      return STATUS_NO_MEMORY;
    }
    v9 = *(void **)(a1 + 800);
    ByteOffset.QuadPart = 0LL;
    v10 = ZwReadFile(v9, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, &ByteOffset, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_25;
    }
    v11.QuadPart = Length;
    ByteOffset.QuadPart = Length;
    if ( !a2 )
    {
      Buffer[17].HighPart = *(_DWORD *)(a1 + 248);
      Buffer[14].HighPart = EtwpQueryUsedProcessorCount(a1);
      Buffer[19].LowPart += *(_DWORD *)(a1 + 240);
      KeQuerySystemTimePrecise(Buffer + 15);
      v12 = !EtwpIsWow64Logger(a1);
      v13 = *(_DWORD *)(a1 + 252);
      if ( v12 )
      {
        Buffer[47].HighPart += v13;
      }
      else
      {
        Buffer[46].HighPart += v13;
      }
      Buffer[14].LowPart = (unsigned __int16)NtBuildNumber;
      v11 = ByteOffset;
    }
    HighPart = Buffer->HighPart;
    if ( HighPart > v11.LowPart )
    {
      if ( !v4 )
      {
LABEL_22:
        ByteOffset.QuadPart = 0LL;
        LowPart = Buffer[6].LowPart;
        if ( LowPart >= v7 )
        {
          LowPart = v7;
        }
        v16 = ZwWriteFile(
                *(HANDLE *)(a1 + 800),
                0LL,
                0LL,
                0LL,
                &IoStatusBlock,
                Buffer,
                FileInformation & (LowPart + v24 - 1),
                &ByteOffset,
                0LL);
        v10 = v16;
        if ( !a2 && v16 >= 0 )
        {
          v17 = *(_DWORD *)(a1 + 12);
          if ( (v17 & 0x20) != 0 )
          {
            v18 = (unsigned __int64)*(unsigned int *)(a1 + 292) << 10;
            v19 = (unsigned __int64)*(unsigned int *)(a1 + 292) << 20;
            v27 = 0LL;
            if ( (v17 & 0x2000) == 0 )
            {
              v18 = v19;
            }
            if ( (v17 & 0x4000000) != 0 && (v17 & 1) != 0 )
            {
              v20 = *(_QWORD *)(a1 + 216);
            }
            else
            {
              v20 = *(unsigned int *)(a1 + 4) * (unsigned __int64)*(unsigned int *)(a1 + 248);
            }
            if ( v20 < v18 )
            {
              FileInformation = v20;
              v10 = ZwSetInformationFile(*(HANDLE *)(a1 + 800), &v27, &FileInformation, 8u, FileEndOfFileInformation);
            }
          }
        }
LABEL_25:
        ExFreePoolWithTag(Buffer, 0);
        return v10;
      }
      v21 = Buffer->HighPart;
      if ( HighPart >= v7 )
      {
        v21 = v7;
      }
      v10 = ZwReadFile(
              *(HANDLE *)(a1 + 800),
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              (char *)Buffer + v11.QuadPart,
              FileInformation & (v21 - v11.LowPart + v24 - 1),
              &ByteOffset,
              0LL);
      if ( v10 < 0 )
      {
        goto LABEL_25;
      }
    }
    if ( v4 && HighPart < v7 && HighPart >= 0x178 )
    {
      Buffer[6].LowPart = HighPart;
      if ( *(_QWORD *)(a1 + 1584) )
      {
        EtwpAddLastDroppedEvent(a1, (__int64)Buffer, v7);
      }
      if ( (_QWORD *)*v2 != v2 || *(_DWORD *)(a1 + 120) )
      {
        EtwpAddDebugInfoEvents(a1, (__int64)Buffer, v7, (__int64 *)&Buffer[11], 3);
      }
      if ( *(_QWORD *)(a1 + 1304) != a1 + 1304 )
      {
        EtwpAddBinaryInfoEvents(a1, (__int64)Buffer, v7, (struct _KLOCK_ENTRIES *)2);
      }
    }
    goto LABEL_22;
  }
  return result;
}
