/*
 * XREFs of MiFlushAndReleaseAttributeWindow
 * Callers:
 *     MiAddFlushRangeToWindow
 *     MiBatchFlushCacheForAttributeChangeChain
 * Callees:
 *     KeInvalidateRangeAllCachesNoIpiEx
 *     MiWriteLargePte
 */

struct _KPRCB *__fastcall MiFlushAndReleaseAttributeWindow(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  char v5; // al
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebp
  char v8; // r14
  __int64 v9; // rdi
  struct _KPRCB *result; // rax
  __int64 v11; // rdx
  char v12; // al
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8

  v2 = *(_QWORD *)a1;
  if ( *(_DWORD *)(a1 + 40) )
  {
    v3 = *(_QWORD *)(a1 + 80);
    v4 = *(unsigned int *)(a1 + 32);
    dword_140E2DAF0 += v4 * v3;
    v5 = KeInvalidateRangeAllCachesNoIpiEx(v2, (v3 * v4) << 12);
    v6 = *(_QWORD *)a1;
    v7 = 0;
    v8 = v5;
    if ( *(_DWORD *)(a1 + 32) )
    {
      v9 = v3 << 12;
      do
      {
        MiWriteLargePte(v6, 0LL, *(_DWORD *)(a1 + 88), 0);
        v6 += v9;
        ++v7;
      }
      while ( v7 < *(_DWORD *)(a1 + 32) );
    }
    result = *(struct _KPRCB **)(a1 + 16);
    *(_QWORD *)&result->MxCsr = 0LL;
  }
  else
  {
    v11 = *(unsigned int *)(a1 + 24);
    dword_140E2DAF0 += v11;
    v12 = KeInvalidateRangeAllCachesNoIpiEx(v2, v11 << 12);
    v13 = *(_DWORD *)(a1 + 24);
    v14 = 0LL;
    v8 = v12;
    if ( v13 )
    {
      v15 = *(_QWORD *)(a1 + 8);
      do
      {
        *(_QWORD *)(v15 + 8 * v14) = 0LL;
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < v13 );
    }
    result = KeGetCurrentPrcb();
    *(_QWORD *)result->MmInternal = 0LL;
  }
  *(_QWORD *)a1 = 0LL;
  if ( v8 )
  {
    *(_DWORD *)(a1 + 44) = 1;
  }
  return result;
}
