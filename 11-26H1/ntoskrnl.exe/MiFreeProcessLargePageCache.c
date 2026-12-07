/*
 * XREFs of MiFreeProcessLargePageCache
 * Callers:
 *     MiDeleteProcessLargePageCache
 *     MiPruneProcessLargePageCaches
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiEmptyCacheSlice
 *     MiFreeCacheSlice
 */

__int64 __fastcall MiFreeProcessLargePageCache(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned __int8 CurrentIrql; // bp
  __int64 result; // rax
  __int64 v5; // rbx
  LONG *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 i; // r14
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // r12
  KIRQL v14; // bp
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-E8h]
  unsigned __int8 v17; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+40h] [rbp-C8h]
  __int64 v20; // [rsp+48h] [rbp-C0h]
  _BYTE v22[64]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-68h]

  v2 = a2;
  memset_0(v22, 0, 0x60uLL);
  CurrentIrql = KeGetCurrentIrql();
  result = (unsigned __int16)KeNumberNodes;
  v17 = CurrentIrql;
  if ( KeNumberNodes )
  {
    v5 = 0LL;
    v16 = 0;
    v6 = (LONG *)(*(_QWORD *)(v2 + 16) + 288LL);
    do
    {
      v7 = 192 * v5;
      v8 = v2 + 192 * v5;
      v9 = v2 + v7 + 32;
      v19 = v8;
      v20 = v9;
      for ( i = 0LL; i != 3; ++i )
      {
        v11 = 0LL;
        v12 = (i << 6) + v8;
        v13 = (i << 6) + v9;
        do
        {
          if ( (*(_DWORD *)(v12 + 16 * v11 + 44) & 0x3F) != 0 )
          {
            memset_0(v22, 0, 0x60uLL);
            if ( CurrentIrql == 2 )
            {
              v14 = 17;
              ExAcquireSpinLockExclusiveAtDpcLevel(v6);
            }
            else
            {
              v14 = ExAcquireSpinLockExclusive(v6);
            }
            v15 = *(unsigned int *)(v12 + 16 * v11 + 44);
            if ( (v15 & 0x3F) != 0 )
            {
              MiEmptyCacheSlice(v15, (__int64)v22, v13 + 16 * v11);
            }
            if ( v14 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v6);
            }
            else
            {
              ExReleaseSpinLockExclusive(v6, v14);
            }
            if ( v23 )
            {
              MiFreeCacheSlice(a1, (__int64)v22);
            }
            CurrentIrql = v17;
          }
          ++v11;
        }
        while ( v11 != 4 );
        v8 = v19;
        v9 = v20;
      }
      result = (unsigned __int16)KeNumberNodes;
      v5 = (unsigned int)(v16 + 1);
      v2 = a2;
      v16 = v5;
    }
    while ( (unsigned int)v5 < (unsigned __int16)KeNumberNodes );
  }
  return result;
}
