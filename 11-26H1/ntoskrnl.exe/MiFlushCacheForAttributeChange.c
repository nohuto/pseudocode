/*
 * XREFs of MiFlushCacheForAttributeChange
 * Callers:
 *     MiFlushCacheRange
 *     MiInitializeCacheFlushing
 * Callees:
 *     KeInvalidateRangeAllCachesNoIpi
 *     KeQueryPerformanceCounter
 *     MiFlushEntireTbDueToAttributeChange
 *     MiMapPageInHyperSpaceWorker
 */

__int64 __fastcall MiFlushCacheForAttributeChange(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  int v5; // ebp
  __int64 v7; // rdi
  int v9; // r15d
  unsigned int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // rbx
  _QWORD *v13; // rbx
  LARGE_INTEGER v14; // r12
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // rcx
  signed __int32 v17[8]; // [rsp+0h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF
  int v20; // [rsp+70h] [rbp+18h]

  result = (__int64)&retaddr;
  v20 = a3;
  v5 = 2;
  v7 = a2;
  if ( a3 != 2 )
  {
    v5 = 0;
  }
  v9 = a3;
  if ( a2 )
  {
    v10 = v5 | 0xC0000000;
    do
    {
      v11 = MiMapPageInHyperSpaceWorker(a1, 0LL, v10);
      v12 = v11;
      if ( a4 )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( PerformanceFrequency.QuadPart != 10000000 )
        {
          v14.QuadPart = 10000000 * v14.QuadPart / PerformanceFrequency.QuadPart;
        }
        _InterlockedOr(v17, 0);
        KeInvalidateRangeAllCachesNoIpi(v12, 0x1000u);
        _InterlockedOr(v17, 0);
        PerformanceFrequency.QuadPart = 0LL;
        v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( PerformanceFrequency.QuadPart != 10000000 )
        {
          v15.QuadPart = 10000000 * v15.QuadPart / PerformanceFrequency.QuadPart;
        }
        v16 = v14;
        if ( v15.QuadPart >= (unsigned __int64)v14.QuadPart )
        {
          v16 = v15;
        }
        *a4 += v16.QuadPart - v14.QuadPart;
      }
      else
      {
        KeInvalidateRangeAllCachesNoIpi(v11, 0x1000u);
      }
      v13 = (_QWORD *)((((v12 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      result = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v13++ = 0LL;
        --result;
      }
      while ( result );
      ++a1;
      --v7;
    }
    while ( v7 );
    v9 = v20;
  }
  if ( v9 == 3 )
  {
    return MiFlushEntireTbDueToAttributeChange();
  }
  return result;
}
