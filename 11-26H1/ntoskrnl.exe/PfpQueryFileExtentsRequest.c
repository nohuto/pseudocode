/*
 * XREFs of PfpQueryFileExtentsRequest
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedDeref
 *     PfpPrefetchSharedInitialize
 *     PfpPrefetchSharedStart
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlInitUnicodeStringEx
 *     ZwFsControlFile
 *     ZwQueryInformationFile
 *     ZwQueryVolumeInformationFile
 */

__int64 __fastcall PfpQueryFileExtentsRequest(__int64 a1, char a2, _DWORD *a3)
{
  PVOID Pool2; // r12
  void *v5; // rbx
  ULONG_PTR v6; // r13
  int inited; // r14d
  int *v8; // rsi
  int v9; // r8d
  int v10; // ebx
  SIZE_T v11; // rcx
  unsigned int v12; // edx
  int v13; // edi
  int v14; // esi
  SIZE_T v15; // r14
  PVOID v16; // rax
  unsigned int v17; // eax
  ULONG OutputBufferLength; // r14d
  _DWORD *OutputBuffer; // rax
  NTSTATUS v20; // eax
  unsigned int Information; // ecx
  __int64 v22; // r8
  NTSTATUS v23; // eax
  __int64 v24; // rax
  volatile void *v25; // rdi
  _DWORD *P; // [rsp+58h] [rbp-130h]
  int v29; // [rsp+60h] [rbp-128h]
  unsigned int v30; // [rsp+64h] [rbp-124h]
  unsigned int v31; // [rsp+68h] [rbp-120h]
  ULONG v32; // [rsp+6Ch] [rbp-11Ch]
  __int64 v33; // [rsp+70h] [rbp-118h]
  unsigned int v34; // [rsp+70h] [rbp-118h]
  unsigned int NumberOfBytes; // [rsp+78h] [rbp-110h]
  int v36; // [rsp+90h] [rbp-F8h]
  int v37; // [rsp+94h] [rbp-F4h]
  volatile void *Address; // [rsp+A0h] [rbp-E8h]
  __int64 InputBuffer; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 FileInformation; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-D0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-B0h]
  __int64 v44; // [rsp+E0h] [rbp-A8h]
  volatile void *v45; // [rsp+E8h] [rbp-A0h]
  _DWORD *v46; // [rsp+F0h] [rbp-98h]
  HANDLE v47; // [rsp+F8h] [rbp-90h] BYREF
  __int128 v48; // [rsp+100h] [rbp-88h]
  __int64 v49; // [rsp+110h] [rbp-78h]
  HANDLE FileHandle; // [rsp+118h] [rbp-70h] BYREF
  __int128 v51; // [rsp+120h] [rbp-68h]
  __int64 v52; // [rsp+130h] [rbp-58h]
  __int128 FsInformation; // [rsp+138h] [rbp-50h] BYREF
  __int64 v54; // [rsp+148h] [rbp-40h]

  v46 = a3;
  v44 = a1;
  IoStatusBlock = 0LL;
  InputBuffer = 0LL;
  FileInformation = 0LL;
  FsInformation = 0LL;
  v54 = 0LL;
  DestinationString = 0LL;
  Pool2 = 0LL;
  v5 = 0LL;
  P = 0LL;
  v6 = 0LL;
  FileHandle = 0LL;
  v51 = 0LL;
  v52 = 0x200000000LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0x200000000LL;
  v29 = 1;
  if ( *(_DWORD *)(a1 + 24) >= 0x38u )
  {
    if ( a2 )
    {
      ProbeForWrite(*(volatile void **)(a1 + 16), 0x38uLL, 8u);
    }
    v8 = *(int **)(a1 + 16);
    v9 = *v8;
    v36 = *v8;
    v10 = v8[1];
    Address = (volatile void *)*((_QWORD *)v8 + 1);
    v11 = (unsigned int)v8[4];
    v30 = v8[4];
    v12 = v8[5];
    v31 = v12;
    v43 = *((_QWORD *)v8 + 3);
    v13 = v8[9];
    v45 = (volatile void *)*((_QWORD *)v8 + 5);
    NumberOfBytes = v8[12];
    v14 = v8[13];
    if ( v9 != 2 )
    {
      inited = -1073741735;
LABEL_7:
      v5 = P;
      goto LABEL_58;
    }
    if ( (v11 & 1) != 0 || (unsigned int)(v11 - 1) > 0xFFFFF || (v12 & 1) != 0 || !v12 || v12 >= (unsigned int)v11 )
    {
      goto LABEL_57;
    }
    v15 = v11;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'pCfP');
    if ( !Pool2 )
    {
LABEL_14:
      inited = -1073741670;
      goto LABEL_7;
    }
    if ( a2 )
    {
      ProbeForRead(Address, v15, 2u);
    }
    memmove(Pool2, (const void *)Address, v15);
    if ( *((_WORD *)Pool2 + (v30 >> 1) - 1) || (v33 = v31 >> 1, *((_WORD *)Pool2 + v33) != 92) )
    {
LABEL_57:
      inited = -1073741811;
      goto LABEL_7;
    }
    v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'CSfP');
    v6 = (ULONG_PTR)v16;
    if ( !v16 )
    {
      goto LABEL_14;
    }
    PfpPrefetchSharedInitialize((__int64)v16);
    *(_DWORD *)(v6 + 56) = 15;
    *(_DWORD *)(v6 + 60) = 150;
    inited = PfpPrefetchSharedStart(v6);
    if ( inited < 0 )
    {
      goto LABEL_7;
    }
    *((_WORD *)Pool2 + v33) = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)Pool2);
    if ( inited < 0 )
    {
      goto LABEL_7;
    }
    inited = PfpOpenHandleCreate((__int64)&FileHandle, v6, (__int64)&DestinationString, 0LL, 1048960, 32, 0, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_7;
    }
    *((_WORD *)Pool2 + v33) = 92;
    inited = RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)Pool2);
    if ( inited < 0 )
    {
      goto LABEL_7;
    }
    inited = PfpOpenHandleCreate(
               (__int64)&v47,
               v6,
               (__int64)&DestinationString,
               0LL,
               1048704,
               32,
               128,
               (__int64)&FileHandle);
    if ( inited < 0 )
    {
      goto LABEL_7;
    }
    v17 = ZwQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsVolumeInformation);
    inited = v17;
    if ( v17 == 259 )
    {
      KeBugCheckEx(0x191u, 0x1104uLL, 0LL, 0LL, 0LL);
    }
    if ( v17 >> 30 == 3 )
    {
      goto LABEL_7;
    }
    v37 = DWORD2(FsInformation);
    InputBuffer = 0LL;
    v34 = NumberOfBytes;
    OutputBufferLength = 32;
    if ( NumberOfBytes > 0x20 )
    {
      OutputBufferLength = NumberOfBytes;
    }
    while ( 1 )
    {
      v32 = OutputBufferLength;
      if ( OutputBufferLength > 0xA00000 )
      {
        inited = -1073741306;
        goto LABEL_7;
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      OutputBuffer = ExAllocatePool2(POOL_FLAG_PAGED, OutputBufferLength, 'eFfP');
      P = OutputBuffer;
      if ( !OutputBuffer )
      {
        inited = -1073741670;
        v5 = 0LL;
        goto LABEL_58;
      }
      v20 = ZwFsControlFile(
              v47,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              0x90073u,
              &InputBuffer,
              8u,
              OutputBuffer,
              OutputBufferLength);
      inited = v20;
      if ( v20 == STATUS_PENDING )
      {
        KeBugCheckEx(0x191u, 0x1142uLL, 0LL, 0LL, 0LL);
      }
      if ( v20 >= 0 )
      {
        break;
      }
      if ( v20 == STATUS_END_OF_FILE )
      {
        goto LABEL_42;
      }
      if ( v20 != STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_7;
      }
      OutputBufferLength = 2 * v32;
    }
    Information = IoStatusBlock.Information;
    NumberOfBytes = IoStatusBlock.Information;
    if ( *P )
    {
      inited = 0;
      v22 = v43;
    }
    else
    {
LABEL_42:
      v23 = ZwQueryInformationFile(v47, &IoStatusBlock, &FileInformation, 8u, FileInternalInformation);
      inited = v23;
      if ( v23 == STATUS_PENDING )
      {
        KeBugCheckEx(0x191u, 0x117DuLL, 0LL, 0LL, 0LL);
      }
      if ( v23 < 0 )
      {
        goto LABEL_7;
      }
      v22 = FileInformation;
      inited = -1073741807;
      Information = NumberOfBytes;
    }
    v24 = *(_QWORD *)(v44 + 16);
    *(_DWORD *)v24 = v36;
    *(_DWORD *)(v24 + 4) = v10;
    *(_QWORD *)(v24 + 8) = Address;
    *(_DWORD *)(v24 + 16) = v30;
    *(_DWORD *)(v24 + 20) = v31;
    *(_QWORD *)(v24 + 24) = v22;
    *(_DWORD *)(v24 + 32) = v37;
    *(_DWORD *)(v24 + 36) = v13;
    v25 = v45;
    *(_QWORD *)(v24 + 40) = v45;
    *(_DWORD *)(v24 + 48) = Information;
    *(_DWORD *)(v24 + 52) = v14;
    if ( inited == -1073741807 )
    {
      v29 = 0;
    }
    else
    {
      if ( v34 >= Information )
      {
        if ( a2 )
        {
          ProbeForWrite(v25, Information, 8u);
          Information = NumberOfBytes;
        }
        v5 = P;
        memmove((void *)v25, P, Information);
        goto LABEL_54;
      }
      v29 = 0;
      inited = -1073741789;
    }
    v5 = P;
LABEL_54:
    *v46 = 56;
    goto LABEL_58;
  }
  inited = -1073741306;
LABEL_58:
  if ( v29 && (inited == -1073741807 || inited == -1073741789) )
  {
    inited = -1073741823;
  }
  if ( (v49 & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose(&v47, v6);
  }
  if ( (v52 & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose(&FileHandle, v6);
  }
  if ( v6 )
  {
    PfpPrefetchSharedCleanup(v6);
    PfpPrefetchSharedDeref((volatile signed __int64 *)v6);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)inited;
}
