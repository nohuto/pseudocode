/*
 * XREFs of PfSnGetPrefetchInstructions
 * Callers:
 *     PfSnBeginScenario
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateFile
 *     NtClose
 *     NtQueryInformationFile
 *     NtReadFile
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     PfVerifyScenarioBuffer
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     SmDecompressBuffer
 */

__int64 __fastcall PfSnGetPrefetchInstructions(__int64 a1, int a2, UCHAR **a3)
{
  UCHAR *v6; // rdi
  void *v7; // rsi
  __int64 v8; // rax
  SIZE_T v9; // rbx
  wchar_t *Pool2; // r15
  int v11; // ebx
  ULONG Length; // r14d
  PVOID Buffer; // rax
  int v14; // eax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-B0h]
  unsigned int v17; // [rsp+80h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  int v19; // [rsp+90h] [rbp-70h] BYREF
  int v20; // [rsp+94h] [rbp-6Ch] BYREF
  UCHAR *v21; // [rsp+98h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  int v23[4]; // [rsp+B0h] [rbp-50h] BYREF
  __m256i v24; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v26[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 FileInformation; // [rsp+100h] [rbp+0h] BYREF
  __int64 v28; // [rsp+110h] [rbp+10h]

  v17 = 0;
  v20 = 0;
  v28 = 0LL;
  memset(&v24, 0, 28);
  v21 = 0LL;
  FileHandle = 0LL;
  v6 = 0LL;
  DestinationString = 0LL;
  v7 = 0LL;
  *(_OWORD *)v23 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  PfLockSharedAcquire((struct _KTHREAD *)&qword_140E67448);
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( word_140E672E0[v8] );
  v9 = (unsigned int)(2 * v8 + 102);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'FPcC');
  if ( Pool2 )
  {
    RtlStringCbPrintfW(Pool2, (unsigned int)v9, L"%s\\%ws-%08X.%ws", word_140E672E0, a1, *(_DWORD *)(a1 + 60), L"pf");
    PfLockSharedRelease((volatile signed __int64 *)&qword_140E67448);
    RtlInitUnicodeString(&DestinationString, Pool2);
    v23[0] = 48;
    v24.m256i_i64[0] = (__int64)&DestinationString;
    *(_QWORD *)&v23[2] = 0LL;
    v24.m256i_i32[2] = 576;
    LODWORD(NumberOfBytes) = 0;
    *(_OWORD *)&v24.m256i_u64[2] = 0LL;
    v11 = IopCreateFile(
            &FileHandle,
            -2146435072,
            v23,
            (unsigned int *)&IoStatusBlock,
            0LL,
            0,
            0,
            1u,
            32,
            0LL,
            NumberOfBytes,
            0,
            0LL,
            0,
            32,
            0LL);
    if ( v11 >= 0 )
    {
      v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
      if ( v11 >= 0 )
      {
        Length = DWORD2(FileInformation);
        v19 = 0x10000000;
        if ( (unsigned int)(DWORD2(FileInformation) - 1) > 0xFFFFFFF || HIDWORD(FileInformation) )
        {
LABEL_24:
          v11 = -1073741823;
          goto LABEL_13;
        }
        Buffer = ExAllocatePool2(POOL_FLAG_PAGED, DWORD2(FileInformation), 'pPcC');
        v7 = Buffer;
        if ( Buffer )
        {
          v11 = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, 0LL, 0LL);
          if ( v11 >= 0 )
          {
            v26[0] = PfSnScenarioAlloc;
            v26[1] = PspUserApcKernelRoutine;
            v14 = SmDecompressBuffer((__int64)v7, Length, &v21, &v17, &v19, (__int64)v26);
            v6 = v21;
            v11 = v14;
            if ( v14 >= 0 )
            {
              if ( !PfVerifyScenarioBuffer((unsigned __int64)v21, v17, &v20) )
              {
                v11 = -1073741701;
                goto LABEL_13;
              }
              if ( *((_DWORD *)v6 + 20) == a2 )
              {
                *a3 = v6;
                v11 = 0;
                v6 = 0LL;
                goto LABEL_13;
              }
              goto LABEL_24;
            }
          }
        }
        else
        {
          v11 = -1073741670;
        }
      }
    }
  }
  else
  {
    v11 = -1073741670;
    PfLockSharedRelease((volatile signed __int64 *)&qword_140E67448);
  }
LABEL_13:
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v11;
}
