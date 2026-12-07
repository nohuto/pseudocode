/*
 * XREFs of RtlpHpVsSubsegmentCommitPages
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 */

__int64 __fastcall RtlpHpVsSubsegmentCommitPages(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4, int a5)
{
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r14
  int v9; // r15d
  __int64 v10; // rbp
  __int64 v12; // rdi
  bool v13; // zf
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // ebp
  unsigned __int64 v17; // rax
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+40h] [rbp-48h]

  _BitScanForward64(&v6, a3);
  _BitScanReverse64(&v7, a3);
  LODWORD(v7) = v7 - v6;
  v8 = a4;
  v20 = 0LL;
  v9 = (_DWORD)v7 << 12;
  v10 = a2 + (unsigned int)((_DWORD)v6 << 12);
  v12 = ((1LL << ((unsigned __int8)v7 + 1)) - 1) << v6;
  v13 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v19 = 0LL;
  if ( v13 )
  {
    RtlpHpAcquireQueuedLockExclusive((struct _KTHREAD *)(a2 + 24), *(unsigned __int8 *)(a1 + 3), (__int64)&v19);
  }
  v14 = (unsigned int)(v9 + 4096);
  v15 = *(_QWORD *)(a1 + 8) ^ a1;
  if ( a5 )
  {
    v16 = guard_dispatch_icall_no_overrides(v15, v10, v14, 0LL);
    if ( v16 < 0 )
    {
      goto LABEL_7;
    }
    *(_QWORD *)(a2 + 16) |= v12;
    v17 = v8;
  }
  else
  {
    guard_dispatch_icall_no_overrides(v15, v10, v14);
    *(_QWORD *)(a2 + 16) &= ~v12;
    v17 = -(int)v8;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), v17);
  v16 = 0;
LABEL_7:
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v19);
  }
  return (unsigned int)v16;
}
