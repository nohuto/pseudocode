/*
 * XREFs of NtfsInitializeAlignedCachedRuns @ 0x1400C2AE4
 * Callers:
 *     NtfsSetDaxAllocAlignmentHint @ 0x1402714FC (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeCachedRuns @ 0x1401393E4 (NtfsInitializeCachedRuns.c)
 */

char __fastcall NtfsInitializeAlignedCachedRuns(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  char v5; // r15
  char v6; // si
  int v7; // r14d
  _QWORD *i; // rsi
  _BYTE *PoolWithTag; // rbx
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  unsigned __int16 v17; // [rsp+88h] [rbp+20h]

  v5 = 0;
  v6 = 0;
  v7 = 1 << a3;
  if ( (*(_DWORD *)(a2 + 568) & (1 << a3)) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    v5 = 1;
    LOBYTE(v11) = 1;
    if ( (*(_DWORD *)(a2 + 568) & v7) == 0 )
    {
      v17 = word_140099E70;
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        if ( !i[a3 + 20] )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x5243744Eu);
          NtfsInitializeCachedRuns(a1, i - 1, PoolWithTag, v17, v11, PoolWithTag, v12, v13, v14, v15);
          PoolWithTag[70] = a3;
          i[a3 + 20] = PoolWithTag;
        }
      }
      *(_DWORD *)(a2 + 568) |= v7;
      v6 = 1;
    }
  }
  if ( v5 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  return v6;
}
