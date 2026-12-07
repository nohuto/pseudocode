/*
 * XREFs of KiAllocateProcessorSchedulerStructures
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool3
 *     KiAllocateDpcDelegateThread
 *     KiAllocateForceParkingData
 *     KiAllocateIdleSearchStructures
 *     KiAllocateSmtIsolationThread
 */

__int64 __fastcall KiAllocateProcessorSchedulerStructures(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  int v10; // ecx
  PVOID v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  PVOID v14; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-10h] BYREF

  v5 = *(unsigned __int16 *)(a1[24] + 138LL);
  result = KiAllocateDpcDelegateThread(a1 + 1815, v5, a3, a4);
  if ( (int)result >= 0 )
  {
    result = KiAllocateSmtIsolationThread(a1 + 4584, v5, v7, v8);
    if ( (int)result >= 0 )
    {
      v9 = a1[24];
      ExtendedParameters = 0LL;
      *(_BYTE *)&ExtendedParameters.0 = 3;
      v10 = *(unsigned __int16 *)(v9 + 138);
      *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
      ExtendedParameters.PreferredNode = v10 | 0x80000000;
      v11 = ExAllocatePool3(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x700uLL, 'QSiK', &ExtendedParameters, 1u);
      if ( !v11 )
      {
        return 3221225626LL;
      }
      a1[4760] = v11;
      v12 = a1[24];
      ExtendedParameters = 0LL;
      *(_BYTE *)&ExtendedParameters.0 = 3;
      v13 = *(unsigned __int16 *)(v12 + 138);
      *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
      ExtendedParameters.PreferredNode = v13 | 0x80000000;
      v14 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0xF0uLL, 'CRiK', &ExtendedParameters, 1u);
      if ( v14 )
      {
        a1[1805] = v14;
        result = KiAllocateIdleSearchStructures((__int64)a1);
        if ( (int)result >= 0 )
        {
          return KiAllocateForceParkingData((__int64)a1);
        }
      }
      else
      {
        return 3221225626LL;
      }
    }
  }
  return result;
}
