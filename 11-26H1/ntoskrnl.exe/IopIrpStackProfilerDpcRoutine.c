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
  unsigned __int64 v8; // rdi
  unsigned int i; // ebx
  __int64 Prcb; // rax
  __int64 j; // rcx
  __int64 v12; // r8
  __int64 result; // rax
  unsigned int v14; // ebx
  __int64 v15; // rax
  _DWORD v16[28]; // [rsp+0h] [rbp-218h] BYREF
  _QWORD v17[53]; // [rsp+70h] [rbp-1A8h] BYREF

  v17[48] = v16;
  memset_0(v17, 0, 0x5BuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v16[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    *(_QWORD *)((char *)&v17[10] + 3) = a3;
    *(_QWORD *)((char *)&v17[2] + 3) = __ROL8__(a2, a3);
    *(_QWORD *)((char *)&v17[7] + 3) = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine2(a2);
  }
  memset_0(v17, 0, 0xA0uLL);
  v8 = 0LL;
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    Prcb = KeGetPrcb(i);
    if ( Prcb )
    {
      v8 += (unsigned int)(*(_DWORD *)(Prcb + 37968) - *(_DWORD *)(Prcb + 38052));
      for ( j = 0LL; j != 20; ++j )
      {
        v17[j] += (unsigned int)(*(_DWORD *)(Prcb + 4 * j + 37888) - *(_DWORD *)(Prcb + 4 * j + 37972));
      }
    }
  }
  LODWORD(v12) = 20;
  result = (unsigned int)IopIrpStackProfilerSampleSize;
  if ( v8 > (unsigned int)IopIrpStackProfilerSampleSize )
  {
    v12 = 0LL;
    do
    {
      result = (unsigned int)IopIrpStackProfilerMinSizeThreshold;
      if ( v17[v12] > (unsigned __int64)(unsigned int)IopIrpStackProfilerMinSizeThreshold )
      {
        break;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (int)v12 < 20 );
  }
  if ( (_DWORD)v12 != 20 )
  {
    IopProcessIrpStackProfiler((__int64)v17);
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
    v14 = 0;
    for ( result = (unsigned int)KeNumberProcessors_0;
          v14 < (unsigned int)KeNumberProcessors_0;
          result = (unsigned int)KeNumberProcessors_0 )
    {
      v15 = KeGetPrcb(v14);
      if ( v15 )
      {
        *(_OWORD *)(v15 + 37972) = *(_OWORD *)(v15 + 37888);
        *(_OWORD *)(v15 + 37988) = *(_OWORD *)(v15 + 37904);
        *(_OWORD *)(v15 + 38004) = *(_OWORD *)(v15 + 37920);
        *(_OWORD *)(v15 + 38020) = *(_OWORD *)(v15 + 37936);
        *(_OWORD *)(v15 + 38036) = *(_OWORD *)(v15 + 37952);
        *(_DWORD *)(v15 + 38052) = *(_DWORD *)(v15 + 37968);
      }
      ++v14;
    }
  }
  _InterlockedOr(&IopIrpStackProfilerFlags, 4u);
  return result;
}
