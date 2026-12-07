/*
 * XREFs of EtwpWriteBufferCompressed
 * Callers:
 *     EtwpFlushBuffer
 * Callees:
 *     memmove
 *     NtWriteFile
 *     RtlCompressBufferXpressLz
 */

__int64 __fastcall EtwpWriteBufferCompressed(__int64 a1, unsigned __int8 *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // r10
  unsigned int v6; // r11d
  __int64 v9; // r9
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  NTSTATUS v14; // esi
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebp
  ULONG Length; // eax
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rdx
  bool v24; // zf
  size_t v25; // r8
  int v26; // eax
  char *v27; // rcx
  PVOID Buffer; // [rsp+28h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+A0h] [rbp+8h] BYREF

  v4 = *(unsigned int *)(a1 + 436);
  v6 = *(_DWORD *)(a1 + 192);
  v30 = 0;
  *a4 = 0;
  v9 = *(_QWORD *)(a1 + 424);
  IoStatusBlock = 0LL;
  v11 = *(_DWORD *)(a1 + 432) - v4;
  *a3 = 0;
  v12 = v11 - 72;
  if ( v12 < v6 )
  {
    v6 = v12;
  }
  LODWORD(Buffer) = 0;
  v13 = RtlCompressBufferXpressLz(
          0,
          a2 + 72,
          *((_DWORD *)a2 + 12) - 72,
          (int *)(v4 + 72 + v9),
          v6,
          (__int64)Buffer,
          &v30,
          *(_QWORD *)(a1 + 416));
  v14 = v13;
  if ( v13 == -1073741789 )
  {
    v18 = *((_DWORD *)a2 + 12);
    memmove((void *)(*(_QWORD *)(a1 + 424) + *(unsigned int *)(a1 + 436)), a2, v18);
    v14 = 0;
  }
  else
  {
    if ( v13 < 0 )
    {
      *a4 = 1;
      return (unsigned int)v14;
    }
    *((_WORD *)a2 + 26) |= 0x40u;
    v16 = *(unsigned int *)(a1 + 436);
    v17 = *(_QWORD *)(a1 + 424);
    *(_OWORD *)(v16 + v17) = *(_OWORD *)a2;
    *(_OWORD *)(v16 + v17 + 16) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v16 + v17 + 32) = *((_OWORD *)a2 + 2);
    *(_OWORD *)(v16 + v17 + 48) = *((_OWORD *)a2 + 3);
    *(_QWORD *)(v16 + v17 + 64) = *((_QWORD *)a2 + 8);
    v18 = v30 + 72;
  }
  *(_DWORD *)(*(unsigned int *)(a1 + 436) + *(_QWORD *)(a1 + 424)) = v18;
  ++*(_DWORD *)(a1 + 440);
  *(_DWORD *)(a1 + 436) += v18;
  Length = *(_DWORD *)(a1 + 192);
  if ( *(_DWORD *)(a1 + 436) >= Length )
  {
    v14 = NtWriteFile(
            *(HANDLE *)(a1 + 128),
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            *(PVOID *)(a1 + 424),
            Length,
            (PLARGE_INTEGER)(a1 + 344),
            0LL);
    if ( v14 >= 0 )
    {
      v23 = *(unsigned int *)(a1 + 192);
      *(_QWORD *)(a1 + 344) += v23;
      v24 = *(_DWORD *)(a1 + 436) == (_DWORD)v23;
      *(_DWORD *)(a1 + 436) -= v23;
      v25 = *(unsigned int *)(a1 + 436);
      v26 = *(_DWORD *)(a1 + 440);
      *(_DWORD *)(a1 + 444) = v25;
      if ( v24 )
      {
        *a3 = v26;
        *(_DWORD *)(a1 + 440) = 0;
      }
      else
      {
        v27 = *(char **)(a1 + 424);
        *a3 = v26 - 1;
        *(_DWORD *)(a1 + 440) = 1;
        memmove(v27, &v27[v23], v25);
      }
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 444);
      v21 = *(_DWORD *)(a1 + 440);
      *(_DWORD *)(a1 + 436) = v20;
      v22 = v21 - 1;
      if ( !v20 )
      {
        v22 = v21;
      }
      *a4 = v22;
      *(_DWORD *)(a1 + 440) = v20 != 0;
    }
  }
  return (unsigned int)v14;
}
