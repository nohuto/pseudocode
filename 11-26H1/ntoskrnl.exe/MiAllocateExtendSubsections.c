/*
 * XREFs of MiAllocateExtendSubsections
 * Callers:
 *     MiExtendSection
 * Callees:
 *     ExAllocatePoolMm
 *     Mi4KStartForSubsection
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAllocateExtendSubsections(
        __int64 **a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  unsigned __int64 v9; // r14
  unsigned __int16 v10; // r12
  __int64 **i; // rsi
  unsigned int v12; // edi
  int CurrentProcessorColor; // eax
  __int64 *PoolMm; // rax
  __int64 v15; // r9
  int v16; // r10d
  __int64 *v18; // [rsp+60h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+20h]

  v5 = 0LL;
  v18 = *a1;
  v6 = 0LL;
  v9 = a2 >> 12;
  v10 = a2;
  v19 = **a1;
  for ( i = a1; ; i = (__int64 **)v15 )
  {
    v12 = a4 - v5 > a5 ? a5 : (int)a4 - (int)v5;
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = (__int64 *)ExAllocatePoolMm(64LL, 160LL, 1683189069LL, CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      break;
    }
    PoolMm[12] = (__int64)(PoolMm + 11);
    PoolMm[11] = (__int64)(PoolMm + 11);
    i[2] = PoolMm;
    if ( !v5 )
    {
      *((_DWORD *)i + 10) = *((_DWORD *)i + 11);
      *((_DWORD *)i + 8) &= 0xFFFFFu;
      v6 = *((unsigned int *)i + 9) | ((unsigned __int64)((_DWORD)i[4] & 0xFFC0) << 26);
    }
    *PoolMm = (__int64)v18;
    v5 += v12;
    *((_DWORD *)PoolMm + 11) = v12 >> 3;
    if ( v5 > 8 * a3 )
    {
      *((_DWORD *)PoolMm + 13) = (v5 >> 3) - a3;
    }
    *((_DWORD *)PoolMm + 8) = 2 * (*(_BYTE *)(v19 + 14) & 0x1F);
    v6 += *((unsigned int *)i + 10);
    Mi4KStartForSubsection((__int64)PoolMm, v6);
    if ( v5 >= a4 )
    {
      *(_DWORD *)(v15 + 40) = v9 - v6;
      *(_DWORD *)(v15 + 32) = *(_DWORD *)(v15 + 32) & 0xFFFFF | (v10 << 20);
      return 0LL;
    }
    *(_DWORD *)(v15 + 40) = v16;
  }
  return 3221225626LL;
}
