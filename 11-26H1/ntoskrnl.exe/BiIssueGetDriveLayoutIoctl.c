/*
 * XREFs of BiIssueGetDriveLayoutIoctl
 * Callers:
 *     BiGetDriveLayoutInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ZwDeviceIoControlFile
 */

__int64 __fastcall BiIssueGetDriveLayoutIoctl(HANDLE FileHandle, _QWORD *a2)
{
  ULONG OutputBufferLength; // esi
  SIZE_T i; // rdx
  _DWORD *OutputBuffer; // rax
  _DWORD *v7; // rdi
  NTSTATUS v8; // eax
  int v9; // ebx
  unsigned int *Pool2; // rsi
  ULONG v12; // ebp
  SIZE_T j; // rdx
  NTSTATUS v14; // eax
  SIZE_T v15; // rbp
  _DWORD *v16; // rax
  _QWORD *v17; // rdx
  _DWORD *v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF

  OutputBufferLength = 18480;
  IoStatusBlock = 0LL;
  for ( i = 18480LL; ; i = OutputBufferLength )
  {
    OutputBuffer = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, i, 'KDCB');
    v7 = OutputBuffer;
    if ( !OutputBuffer )
    {
      return (unsigned int)-1073741670;
    }
    v8 = ZwDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x70050u,
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength);
    v9 = v8;
    if ( v8 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(v7, 'KDCB');
    OutputBufferLength += 9216;
  }
  Pool2 = 0LL;
  if ( v8 >= 0 )
  {
    goto LABEL_5;
  }
  v12 = 2056;
  for ( j = 2056LL; ; j = v12 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, j, 'KDCB');
    if ( !Pool2 )
    {
      v9 = -1073741670;
      goto LABEL_13;
    }
    v14 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x7400Cu, 0LL, 0, Pool2, v12);
    v9 = v14;
    if ( v14 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 'KDCB');
    v12 += 2048;
  }
  if ( v14 < 0 )
  {
    goto LABEL_6;
  }
  ExFreePoolWithTag(v7, 'KDCB');
  v15 = 144 * *Pool2 + 48;
  v16 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v15, 'KDCB');
  v7 = v16;
  if ( v16 )
  {
    memset_0(v16, 0, v15);
    *v7 = 0;
    v17 = Pool2 + 2;
    v18 = v7 + 12;
    v7[1] = *Pool2;
    v19 = 0;
    for ( v7[2] = Pool2[1]; v19 < *Pool2; *(v18 - 27) = *((_DWORD *)v17 - 4) )
    {
      *v18 = 0;
      ++v19;
      v20 = *v17;
      v17 += 4;
      *((_QWORD *)v18 + 1) = v20;
      v18 += 36;
      *((_QWORD *)v18 - 16) = *(v17 - 3);
      *(v18 - 30) = *((_DWORD *)v17 - 3);
      *((_BYTE *)v18 - 116) = *((_BYTE *)v17 - 5);
      *((_BYTE *)v18 - 112) = *((_BYTE *)v17 - 8);
      *((_BYTE *)v18 - 111) = *((_BYTE *)v17 - 7);
      *((_BYTE *)v18 - 110) = *((_BYTE *)v17 - 6);
    }
LABEL_5:
    *a2 = v7;
    goto LABEL_6;
  }
  v9 = -1073741670;
LABEL_6:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'KDCB');
  }
  if ( v9 < 0 )
  {
LABEL_13:
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'KDCB');
    }
  }
  return (unsigned int)v9;
}
