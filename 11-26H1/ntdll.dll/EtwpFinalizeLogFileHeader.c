/*
 * XREFs of EtwpFinalizeLogFileHeader
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpAddProviderTrackingInfo
 *     EtwpAddReloggedHeaderExtensionEvents
 *     EtwpFinalizeRelogFileHeaderStats
 *     EtwpWriteRemainingCompressedData
 *     NtReadFile
 *     NtWriteFile
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetSystemTimePrecise
 *     RtlNtStatusToDosError
 *     ZwQueryVolumeInformationFile
 *     ZwSetInformationFile
 */

ULONG __fastcall EtwpFinalizeLogFileHeader(__int64 a1, char a2)
{
  int v2; // r15d
  int v3; // r12d
  bool v4; // zf
  ULONG Length; // r14d
  unsigned int *Buffer; // rsi
  void *v9; // rcx
  NTSTATUS v10; // edi
  unsigned int v11; // edi
  int v12; // eax
  NTSTATUS v13; // eax
  int v14; // r8d
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  int v18; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 FileInformation; // [rsp+58h] [rbp-41h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+60h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  _IO_STATUS_BLOCK v22; // [rsp+78h] [rbp-21h] BYREF
  __int128 FsInformation; // [rsp+88h] [rbp-11h] BYREF
  __int64 v24; // [rsp+98h] [rbp-1h]

  ByteOffset.QuadPart = 0LL;
  v2 = 0;
  v24 = 0LL;
  v3 = 0;
  v18 = 0;
  v4 = (*(_DWORD *)(a1 + 308) & 0x4000000) == 0;
  LODWORD(FileInformation) = 0;
  IoStatusBlock = 0LL;
  FsInformation = 0LL;
  if ( !v4 )
  {
    v10 = EtwpWriteRemainingCompressedData(a1, &v18, &FileInformation);
    if ( v10 < 0 )
    {
      goto LABEL_21;
    }
    v2 = v18;
    *(_DWORD *)(a1 + 376) += v18;
    v3 = FileInformation;
    *(_DWORD *)(a1 + 372) += FileInformation;
  }
  if ( *(_QWORD *)(a1 + 448) != a1 + 448
    || *(_QWORD *)(a1 + 464) != a1 + 464
    || *(_QWORD *)(a1 + 504)
    || (*(_DWORD *)(a1 + 308) & 0x1000) != 0 )
  {
    Length = *(_DWORD *)(a1 + 192);
    goto LABEL_4;
  }
  v10 = ZwQueryVolumeInformationFile(
          *(HANDLE *)(a1 + 128),
          &IoStatusBlock,
          &FsInformation,
          0x18u,
          FileFsSizeInformation);
  if ( v10 >= 0 )
  {
    Length = -HIDWORD(v24) & (HIDWORD(v24) + 7);
LABEL_4:
    Buffer = (unsigned int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, Length);
    if ( !Buffer )
    {
      v10 = STATUS_NO_MEMORY;
      return RtlNtStatusToDosError(v10);
    }
    v9 = *(void **)(a1 + 128);
    ByteOffset.QuadPart = 0LL;
    v10 = NtReadFile(v9, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, &ByteOffset, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_20;
    }
    v11 = *Buffer;
    if ( Length < *Buffer )
    {
      v11 = Length;
    }
    if ( !a2 )
    {
      Buffer[29] = *(_DWORD *)(a1 + 188);
      Buffer[35] = *(_DWORD *)(a1 + 376);
      Buffer[38] += *(_DWORD *)(a1 + 368);
      Buffer[95] += *(_DWORD *)(a1 + 372);
      v12 = *(_DWORD *)(a1 + 308);
      if ( (v12 & 0x10000) != 0 )
      {
        if ( (v12 & 0x1000) != 0 )
        {
          EtwpFinalizeRelogFileHeaderStats(a1, (__int64)Buffer, v11, v2, v3);
        }
      }
      else
      {
        *((_QWORD *)Buffer + 15) = RtlGetSystemTimePrecise();
      }
    }
    Buffer[12] = Buffer[1];
    EtwpAddReloggedHeaderExtensionEvents(a1, (__int64)Buffer, v11);
    EtwpAddProviderTrackingInfo(a1, (__int64)Buffer, v11);
    v13 = NtWriteFile(*(HANDLE *)(a1 + 128), 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, v11, &ByteOffset, 0LL);
    v10 = v13;
    if ( a2 )
    {
      goto LABEL_20;
    }
    if ( v13 < 0 )
    {
      goto LABEL_20;
    }
    v14 = *(_DWORD *)(a1 + 308);
    if ( (v14 & 0x4000020) == 0 )
    {
      goto LABEL_20;
    }
    v22 = 0LL;
    if ( (v14 & 0x4000000) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 344);
    }
    else
    {
      v15 = *(unsigned int *)(a1 + 192) * (unsigned __int64)*(unsigned int *)(a1 + 376);
      v16 = (unsigned __int64)*(unsigned int *)(a1 + 304) << 10;
      if ( (v14 & 0x2000) == 0 )
      {
        v16 = (unsigned __int64)*(unsigned int *)(a1 + 304) << 20;
      }
      if ( v15 >= v16 )
      {
        goto LABEL_20;
      }
    }
    FileInformation = v15;
    if ( v15 )
    {
      v10 = ZwSetInformationFile(*(HANDLE *)(a1 + 128), &v22, &FileInformation, 8u, FileEndOfFileInformation);
    }
LABEL_20:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  }
LABEL_21:
  if ( v10 )
  {
    return RtlNtStatusToDosError(v10);
  }
  return 0;
}
