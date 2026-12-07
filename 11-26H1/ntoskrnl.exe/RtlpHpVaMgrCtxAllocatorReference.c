/*
 * XREFs of RtlpHpVaMgrCtxAllocatorReference
 * Callers:
 *     RtlpHpRegisterEnvironment
 *     RtlpHpVaMgrCtxStart
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpInitializeLock
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpVaMgrCtxAllocatorFind
 */

__int64 __fastcall RtlpHpVaMgrCtxAllocatorReference(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  volatile signed __int64 *v3; // r14
  int v4; // ebx
  int v7; // edi
  char v8; // r15
  unsigned int v9; // edi
  __int64 v10; // rax
  _QWORD *v11; // rbx
  __int16 v12; // ax
  __int64 v13; // rdx
  char v14; // cl
  int v15; // r8d
  bool v16; // zf
  _QWORD *v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(int *)(a2 + 4);
  v3 = (volatile signed __int64 *)(a1 + 2144);
  v4 = *(_DWORD *)(a1 + 2152);
  v18 = 0LL;
  v7 = `RtlpHpMemoryTypePageSize'::`2'::PageSize[v2];
  v8 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 2144), 1);
  v9 = (v4 - ((v7 - 1) & (unsigned int)(v7 + v4 - 1)) + v7 - 1) >> 20;
  v10 = RtlpHpVaMgrCtxAllocatorFind(a1, a2, v9, (__int64 *)&v18);
  v11 = (_QWORD *)v10;
  if ( v10 )
  {
    v12 = *(_WORD *)(v10 + 42);
    if ( v12 == -1 )
    {
      v11 = 0LL;
    }
    else
    {
      *((_WORD *)v11 + 21) = v12 + 1;
    }
  }
  else if ( v18 )
  {
    v11 = v18;
    RtlpHpInitializeLock(v18, *(_DWORD *)(a2 + 4) != 0);
    v11[4] = *(_QWORD *)(a2 + 16);
    *((_WORD *)v11 + 20) = v9;
    *((_WORD *)v11 + 21) = 1;
    v13 = (unsigned __int128)(((__int64)v11 - a1 - 2160) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v14 = *((_BYTE *)v11 + 46) & 0xFE;
    v11[3] = a1;
    v16 = v15 == 0;
    *((_BYTE *)v11 + 45) = *(_BYTE *)(a2 + 8);
    LOBYTE(v15) = *(_BYTE *)(a2 + 4);
    *((_BYTE *)v11 + 44) = (v13 < 0) + (v13 >> 3);
    *((_BYTE *)v11 + 46) = (16 * (*(_BYTE *)(a2 + 12) & 1)) | ((!v16 | v14) ^ ((!v16 | v14) ^ (2 * v15)) & 0xE) & 0xEF;
    ++*(_DWORD *)(a1 + 2156);
  }
  RtlpHpReleaseLockExclusive(v3, 1, v8);
  if ( v11 )
  {
    return *((unsigned __int8 *)v11 + 44);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
