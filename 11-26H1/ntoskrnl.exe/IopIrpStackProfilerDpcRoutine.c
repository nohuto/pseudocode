/*
 * XREFs of IopIrpStackProfilerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     IopProcessIrpStackProfiler
 *     KeGetPrcb
 *     KiCustomAccessRoutine2
 *     memset_0
 */

__int64 __fastcall IopIrpStackProfilerDpcRoutine(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  unsigned int i; // ebx
  __int64 Prcb; // rax
  __int64 j; // rcx
  __int64 v15; // r8
  __int64 result; // rax
  unsigned int v17; // ebx
  __int64 v18; // rax
  _DWORD v19[28]; // [rsp+0h] [rbp-218h] BYREF
  _QWORD v20[53]; // [rsp+70h] [rbp-1A8h] BYREF

  v20[48] = v19;
  memset_0(v20, 0, 0x5BuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v19[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    *(_QWORD *)((char *)&v20[10] + 3) = a3;
    *(_QWORD *)((char *)&v20[2] + 3) = __ROL8__(a2, a3);
    *(_QWORD *)((char *)&v20[7] + 3) = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine2(a2, v8, v9, v10);
  }
  memset_0(v20, 0, 0xA0uLL);
  v11 = 0LL;
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    Prcb = KeGetPrcb(i);
    if ( Prcb )
    {
      v11 += (unsigned int)(*(_DWORD *)(Prcb + 37968) - *(_DWORD *)(Prcb + 38052));
      for ( j = 0LL; j != 20; ++j )
      {
        v20[j] += (unsigned int)(*(_DWORD *)(Prcb + 4 * j + 37888) - *(_DWORD *)(Prcb + 4 * j + 37972));
      }
    }
  }
  LODWORD(v15) = 20;
  result = (unsigned int)IopIrpStackProfilerSampleSize;
  if ( v11 > (unsigned int)IopIrpStackProfilerSampleSize )
  {
    v15 = 0LL;
    do
    {
      result = (unsigned int)IopIrpStackProfilerMinSizeThreshold;
      if ( v20[v15] > (unsigned __int64)(unsigned int)IopIrpStackProfilerMinSizeThreshold )
      {
        break;
      }
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (int)v15 < 20 );
  }
  if ( (_DWORD)v15 != 20 )
  {
    IopProcessIrpStackProfiler((__int64)v20);
    IopIrpStackProfilerMinSizeThreshold *= 2;
    if ( (unsigned int)IopIrpStackProfilerMinSizeThreshold > 0x1900 )
    {
      IopIrpStackProfilerMinSizeThreshold = 6400;
    }
    IopIrpStackProfilerSampleSize *= 2;
    if ( (unsigned int)IopIrpStackProfilerSampleSize > 0x7D00 )
    {
      IopIrpStackProfilerSampleSize = 32000;
    }
    v17 = 0;
    for ( result = (unsigned int)KeNumberProcessors_0;
          v17 < (unsigned int)KeNumberProcessors_0;
          result = (unsigned int)KeNumberProcessors_0 )
    {
      v18 = KeGetPrcb(v17);
      if ( v18 )
      {
        *(_OWORD *)(v18 + 37972) = *(_OWORD *)(v18 + 37888);
        *(_OWORD *)(v18 + 37988) = *(_OWORD *)(v18 + 37904);
        *(_OWORD *)(v18 + 38004) = *(_OWORD *)(v18 + 37920);
        *(_OWORD *)(v18 + 38020) = *(_OWORD *)(v18 + 37936);
        *(_OWORD *)(v18 + 38036) = *(_OWORD *)(v18 + 37952);
        *(_DWORD *)(v18 + 38052) = *(_DWORD *)(v18 + 37968);
      }
      ++v17;
    }
  }
  _InterlockedOr(&IopIrpStackProfilerFlags, 4u);
  return result;
}
