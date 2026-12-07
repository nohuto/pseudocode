/*
 * XREFs of RtlpHpVaMgrCtxAllocatorReference
 * Callers:
 *     RtlpHpRegisterEnvironment
 *     RtlpHpVaMgrCtxStart
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVaMgrCtxAllocatorFind
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVaMgrCtxAllocatorReference(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _RTL_SRWLOCK *v3; // r14
  int v4; // ebx
  int v7; // edi
  __int64 v8; // rax
  __int16 v9; // r8
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  char v13; // cl
  char v14; // al
  bool v15; // zf
  __int16 v17; // ax
  _QWORD *v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int *)(a2 + 4);
  v3 = (_RTL_SRWLOCK *)(a1 + 2144);
  v4 = *(_DWORD *)(a1 + 2152);
  v18 = 0LL;
  v7 = `RtlpHpMemoryTypePageSize'::`2'::PageSize[v2];
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 2144));
  v8 = RtlpHpVaMgrCtxAllocatorFind(
         a1,
         a2,
         (v4 - ((v7 - 1) & (unsigned int)(v7 + v4 - 1)) + v7 - 1) >> 20,
         (__int64 *)&v18);
  v10 = (_QWORD *)v8;
  if ( v8 )
  {
    v17 = *(_WORD *)(v8 + 42);
    if ( v17 == -1 )
    {
      v10 = 0LL;
    }
    else
    {
      *((_WORD *)v10 + 21) = v17 + 1;
    }
  }
  else
  {
    v11 = v18;
    if ( v18 )
    {
      v10 = v18;
      *v18 = 0LL;
      v11[4] = *(_QWORD *)(a2 + 16);
      v12 = (unsigned __int128)(((__int64)v11 - a1 - 2160) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
      v13 = *((_BYTE *)v11 + 46) & 0xFE;
      *((_WORD *)v11 + 20) = v9;
      *((_WORD *)v11 + 21) = 1;
      v14 = *(_BYTE *)(a2 + 8);
      v15 = *(_DWORD *)(a2 + 4) == 0;
      *((_BYTE *)v10 + 44) = (v12 < 0) + (v12 >> 3);
      LOBYTE(v12) = *(_BYTE *)(a2 + 4);
      *((_BYTE *)v10 + 45) = v14;
      v10[3] = a1;
      *((_BYTE *)v10 + 46) = (16 * (*(_BYTE *)(a2 + 12) & 1)) | ((!v15 | v13) ^ ((!v15 | v13) ^ (2 * v12)) & 0xE) & 0xEF;
      ++*(_DWORD *)(a1 + 2156);
    }
  }
  RtlReleaseSRWLockExclusive(v3);
  if ( v10 )
  {
    return *((unsigned __int8 *)v10 + 44);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
