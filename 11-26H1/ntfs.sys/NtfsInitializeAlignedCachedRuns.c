/*
 * XREFs of NtfsInitializeAlignedCachedRuns
 * Callers:
 *     NtfsSetDaxAllocAlignmentHint
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsInitializeCachedRuns
 *     NtfsReleaseFcbEx
 */

char __fastcall NtfsInitializeAlignedCachedRuns(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  char v5; // r15
  char v6; // si
  int v7; // r14d
  _QWORD *i; // rsi
  _BYTE *PoolWithTag; // rbx
  unsigned __int16 v12; // [rsp+88h] [rbp+20h]

  v5 = 0;
  v6 = 0;
  v7 = 1 << a3;
  if ( (*(_DWORD *)(a2 + 568) & (1 << a3)) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    v5 = 1;
    if ( (*(_DWORD *)(a2 + 568) & v7) == 0 )
    {
      v12 = word_140099E70;
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        if ( !i[a3 + 20] )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 'RCtN');
          NtfsInitializeCachedRuns((__int64)a1, (__int64)(i - 1), (__int64)PoolWithTag, v12);
          PoolWithTag[70] = a3;
          i[a3 + 20] = PoolWithTag;
        }
      }
      *(_DWORD *)(a2 + 568) |= v7;
      v6 = 1;
    }
  }
  if ( v5 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  }
  return v6;
}
