/*
 * XREFs of NtfsTelemetryCollectPerfData @ 0x1C0009B70
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0020930 (NtfsAsyncCachedReadCompletionCallBack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTelemetryCollectPerfData(__int64 a1, __int64 a2, unsigned int *a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v7; // r9
  __int64 v8; // rdi
  LONGLONG v9; // r14
  __int64 result; // rax
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  int v13; // edx
  __int64 *v14; // rax
  LONGLONG *v15; // r9
  int v16; // esi
  unsigned int v17; // ecx
  __int64 v18; // r12
  int v19; // ebp
  unsigned int v20; // r15d
  int v21; // esi
  ULONG CurrentProcessorNumber; // eax
  int v23; // ebx
  _QWORD *v24; // rcx
  ULONG v25; // eax
  __int64 **i; // rcx
  __int64 v27; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *((_QWORD *)a3 + 9);
  v8 = *(_QWORD *)(a2 + 56);
  v9 = PerformanceCounter.QuadPart - v7;
  if ( !v8 )
  {
    for ( i = *(__int64 ***)(a2 + 8); i; v8 += v27 )
    {
      v27 = *((unsigned int *)i + 10);
      i = (__int64 **)*i;
    }
  }
  result = *a3;
  v11 = HIBYTE(*a3) & 0x1F;
  if ( v8 > 0 && v11 < 0x12 && v7 > 9 )
  {
    v12 = 0;
    v13 = dword_1C0070704;
    v14 = (__int64 *)qword_1C0070710;
    v15 = (LONGLONG *)qword_1C0070718;
    v16 = v11 * dword_1C00706F8;
    v17 = 0;
    v18 = *(_QWORD *)(a1 + 8408);
    v19 = dword_1C0070708;
    v20 = NtfsNumberProcessors;
    if ( dword_1C0070704 )
    {
      while ( v8 > *v14 )
      {
        ++v17;
        ++v14;
        if ( v17 >= dword_1C0070704 )
          goto LABEL_8;
      }
      v13 = v17;
    }
LABEL_8:
    v21 = v13 * dword_1C00706FC + v16;
    if ( dword_1C0070708 )
    {
      while ( v9 > *v15 )
      {
        ++v12;
        ++v15;
        if ( v12 >= dword_1C0070708 )
          goto LABEL_11;
      }
      v19 = v12;
    }
LABEL_11:
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( v20 == 8 )
      v23 = CurrentProcessorNumber & 7;
    else
      v23 = CurrentProcessorNumber % v20;
    v24 = (_QWORD *)(v18 + (unsigned int)(dword_1C0070728 * v23 + 24 * (v21 + v19)));
    ++*v24;
    v24[1] += v8;
    v24[2] += v9;
    v25 = KeGetCurrentProcessorNumberEx(0LL);
    if ( NtfsNumberProcessors == 8 )
      result = v25 & 7;
    else
      result = v25 % NtfsNumberProcessors;
    if ( v23 != (_DWORD)result )
      ++TelemetryPerfContext;
  }
  return result;
}
