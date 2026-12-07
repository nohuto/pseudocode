/*
 * XREFs of MiCalibrateTbFlush
 * Callers:
 *     MiInitializeTbFlush
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiIssueFlushTbEntire
 *     qsort
 */

unsigned __int64 __fastcall MiCalibrateTbFlush(unsigned __int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  __int64 v5; // r14
  char *AnyMultiplexedVm; // rax
  unsigned int v9; // edi
  unsigned int v10; // r15d
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbp
  unsigned int i; // r9d
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned int j; // r8d
  unsigned __int64 v18; // r9
  unsigned int k; // edx
  __int64 v20; // rcx
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r11
  unsigned __int64 result; // rax
  signed __int32 v24[8]; // [rsp+0h] [rbp-1C8h] BYREF
  _BYTE v25[208]; // [rsp+30h] [rbp-198h] BYREF
  _OWORD Base[8]; // [rsp+100h] [rbp-C8h] BYREF

  v5 = a2;
  memset_0(v25, 0, 0xC8uLL);
  *a4 = 0LL;
  a4[1] = 0LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  MiInitializeTbFlushList((__int64)v25, (__int64)AnyMultiplexedVm, 20, 8, 128);
  v9 = 0;
  v10 = a3 - v5;
  while ( v9 < 8 )
  {
    v11 = __rdtsc();
    _InterlockedOr(v24, 0);
    if ( (_DWORD)v5 )
    {
      MiInsertTbFlushEntry((__int64)v25, a1, v5, 0);
      MiFlushTbList((__int64)v25);
    }
    else
    {
      MiIssueFlushTbEntire(0, 2);
    }
    _InterlockedOr(v24, 0);
    v12 = __rdtsc() - v11;
    *a4 += v12;
    *(_QWORD *)&Base[v9] = v12;
    v13 = __rdtsc();
    _InterlockedOr(v24, 0);
    for ( i = 0; i < v10 >> 1; ++i )
    {
      ;
    }
    _InterlockedOr(v24, 0);
    v15 = __rdtsc();
    v16 = (((unsigned __int64)HIDWORD(v15) << 32) | (unsigned int)v15) - v13;
    a4[1] += v16;
    *((_QWORD *)&Base[v9] + 1) = v16;
    if ( v9 >= 2 )
    {
      qsort(Base, v9, 0x10uLL, MiTbFlushCostSort);
      for ( j = 0; j <= v9 - 2; ++j )
      {
        v18 = 0LL;
        for ( k = 0; k < 3; ++k )
        {
          v20 = j + k;
          v18 += *(_QWORD *)&Base[v20] + *((_QWORD *)&Base[v20] + 1);
        }
        v21 = v18 / 3;
        v22 = *(_QWORD *)&Base[j] + *((_QWORD *)&Base[j] + 1);
        if ( v22 >= 9 * (v18 / 3) / 0xA )
        {
          result = 0xCCCCCCCCCCCCCCCFuLL * v21;
          if ( v22 <= 11 * v21 / 0xA )
          {
            *(_OWORD *)a4 = Base[j];
            return result;
          }
        }
      }
    }
    ++v9;
  }
  *a4 /= (unsigned __int64)v9;
  result = a4[1] / (unsigned __int64)v9;
  a4[1] = result;
  return result;
}
