/*
 * XREFs of RtlpHpVsSubsegmentCommitPages
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsSubsegmentCommitPages(
        __int64 a1,
        _RTL_SRWLOCK *a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5)
{
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r15
  int v9; // r12d
  char *v10; // r14
  __int64 v11; // rdi
  _RTL_SRWLOCK *v13; // rbp
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r14d
  unsigned __int64 v17; // rax

  _BitScanForward64(&v6, a3);
  _BitScanReverse64(&v7, a3);
  v8 = a4;
  LODWORD(v7) = v7 - v6;
  v9 = (_DWORD)v7 << 12;
  v10 = (char *)a2 + (unsigned int)((_DWORD)v6 << 12);
  v11 = ((1LL << ((unsigned __int8)v7 + 1)) - 1) << v6;
  if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = a2 + 3;
    RtlAcquireSRWLockExclusive(a2 + 3);
  }
  v14 = (unsigned int)(v9 + 4096);
  v15 = *(_QWORD *)(a1 + 8) ^ a1;
  if ( a5 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, char *, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
            v15,
            v10,
            v14,
            0LL);
    if ( v16 < 0 )
    {
      goto LABEL_7;
    }
    a2[2].Value |= v11;
    v17 = v8;
  }
  else
  {
    ((void (__fastcall *)(__int64, char *, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 40)))(v15, v10, v14);
    a2[2].Value &= ~v11;
    v17 = -(int)v8;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), v17);
  v16 = 0;
LABEL_7:
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(v13);
  }
  return (unsigned int)v16;
}
