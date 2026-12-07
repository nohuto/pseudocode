/*
 * XREFs of EtwpWriteBufferCompressed
 * Callers:
 *     EtwpSavePersistedLogger
 * Callees:
 *     memmove
 *     RtlCompressBuffer
 *     ZwWriteFile
 */

__int64 __fastcall EtwpWriteBufferCompressed(__int64 a1, _OWORD *a2)
{
  __int64 v2; // r8
  ULONG v5; // r10d
  __int64 v6; // r9
  ULONG v7; // eax
  UCHAR *v8; // r9
  int v9; // r8d
  NTSTATUS v10; // eax
  unsigned int v11; // ebp
  ULONG v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rax
  ULONG Length; // ecx
  NTSTATUS v16; // eax
  int v17; // ecx
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  bool v23; // zf
  size_t v24; // r8
  int v25; // ecx
  int v26; // eax
  char *v27; // rcx
  PLARGE_INTEGER ByteOffset; // [rsp+38h] [rbp-50h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  ULONG v31; // [rsp+90h] [rbp+8h] BYREF

  v2 = *(unsigned int *)(a1 + 52);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 48) - v2 - 72;
  v31 = 0;
  if ( v7 < v5 )
  {
    v5 = v7;
  }
  v8 = (UCHAR *)(v2 + v6 + 72);
  v9 = *((_DWORD *)a2 + 12);
  ByteOffset = *(PLARGE_INTEGER *)(a1 + 32);
  IoStatusBlock = 0LL;
  v10 = RtlCompressBuffer(3u, (PUCHAR)a2 + 72, v9 - 72, v8, v5, 0, &v31, ByteOffset);
  v11 = v10;
  if ( v10 == STATUS_BUFFER_TOO_SMALL )
  {
    v12 = *((_DWORD *)a2 + 12);
    memmove((void *)(*(_QWORD *)(a1 + 40) + *(unsigned int *)(a1 + 52)), a2, v12);
  }
  else
  {
    if ( v10 < 0 )
    {
      ++*(_DWORD *)(a1 + 24);
      return v11;
    }
    *((_WORD *)a2 + 26) |= 0x40u;
    v13 = *(unsigned int *)(a1 + 52);
    v14 = *(_QWORD *)(a1 + 40);
    *(_OWORD *)(v13 + v14) = *a2;
    *(_OWORD *)(v13 + v14 + 16) = a2[1];
    *(_OWORD *)(v13 + v14 + 32) = a2[2];
    *(_OWORD *)(v13 + v14 + 48) = a2[3];
    *(_QWORD *)(v13 + v14 + 64) = *((_QWORD *)a2 + 8);
    v12 = v31 + 72;
  }
  *(_DWORD *)(*(unsigned int *)(a1 + 52) + *(_QWORD *)(a1 + 40)) = v12;
  ++*(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 52) += v12;
  Length = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 52) >= Length )
  {
    v16 = ZwWriteFile(
            *(HANDLE *)a1,
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            *(PVOID *)(a1 + 40),
            Length,
            (PLARGE_INTEGER)(a1 + 8),
            0LL);
    v17 = *(_DWORD *)(a1 + 56);
    v11 = v16;
    if ( v16 >= 0 )
    {
      v21 = *(unsigned int *)(a1 + 16);
      *(_QWORD *)(a1 + 8) += v21;
      v22 = *(_DWORD *)(a1 + 20);
      v23 = *(_DWORD *)(a1 + 52) == (_DWORD)v21;
      *(_DWORD *)(a1 + 52) -= v21;
      v24 = *(unsigned int *)(a1 + 52);
      *(_DWORD *)(a1 + 60) = v24;
      v25 = v17 + v22;
      if ( v23 )
      {
        *(_DWORD *)(a1 + 20) = v25;
        *(_DWORD *)(a1 + 56) = 0;
      }
      else
      {
        v26 = v25 - 1;
        *(_DWORD *)(a1 + 56) = 1;
        v27 = *(char **)(a1 + 40);
        *(_DWORD *)(a1 + 20) = v26;
        memmove(v27, &v27[v21], v24);
      }
    }
    else
    {
      v18 = *(_DWORD *)(a1 + 24) + v17;
      v19 = *(_DWORD *)(a1 + 60);
      *(_DWORD *)(a1 + 52) = v19;
      v20 = v18 - 1;
      if ( !v19 )
      {
        v20 = v18;
      }
      *(_DWORD *)(a1 + 24) = v20;
      *(_DWORD *)(a1 + 56) = v19 != 0;
    }
  }
  return v11;
}
