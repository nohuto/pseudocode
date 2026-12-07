/*
 * XREFs of NtfsCorruptLogWriteRecordHeader
 * Callers:
 *     NtfsCorruptLogWriteRecord
 * Callees:
 *     memset
 *     NtfsComputeCorruptLogChecksum
 */

void __fastcall NtfsCorruptLogWriteRecordHeader(
        __int64 a1,
        __int64 a2,
        UCHAR *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // ebx
  ULONG v10; // esi
  char *Buffer; // rdi
  char *v12; // r12
  size_t v13; // r8
  __int64 v14; // rax
  char *v15; // r14
  int v16; // eax
  int v17; // eax
  __int64 v18; // r15
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+8h] BYREF
  PUCHAR v20; // [rsp+90h] [rbp+18h]
  ULONG Length; // [rsp+98h] [rbp+20h]

  Length = a4;
  v20 = a3;
  FileOffset.QuadPart = 0LL;
  v9 = a5;
  if ( a5 )
  {
    v10 = 44;
    if ( a5 != 2 )
    {
      v10 = 40;
    }
  }
  else
  {
    v10 = 40;
  }
  Buffer = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 'lFtN');
  v12 = Buffer + 16;
  v13 = 4LL;
  if ( v9 )
  {
    v14 = 4LL;
    if ( v9 != 2 )
    {
      v14 = 0LL;
    }
  }
  else
  {
    v14 = 0LL;
  }
  v15 = &v12[v14];
  v16 = 1666344534;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 176LL) )
  {
    v16 = 1666347587;
  }
  *(_DWORD *)Buffer = v16;
  *((_DWORD *)Buffer + 1) = v10 + a4;
  if ( v9 )
  {
    v17 = 20;
    if ( v9 != 2 )
    {
      v17 = 16;
    }
  }
  else
  {
    v17 = 16;
  }
  *((_DWORD *)Buffer + 2) = v17;
  *((_DWORD *)Buffer + 3) = v9;
  *(_QWORD *)v15 = a6;
  v18 = a7;
  *((_QWORD *)v15 + 1) = a7;
  *((_QWORD *)v15 + 2) = 0LL;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      v13 = 0LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
  memset(v12, 0, v13);
  NtfsComputeCorruptLogChecksum((PUCHAR)v15, 0x18u, v9, (ULONG *)v12);
  NtfsComputeCorruptLogChecksum(v20, Length, v9, (ULONG *)v12);
  FileOffset.QuadPart = v18 & 0xFFFFFFFFFFFFLL;
  CcCopyWriteEx(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v10, 1u, Buffer, 0LL);
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
}
