/*
 * XREFs of PmWmiCounterIoComplete @ 0x1C0002380
 * Callers:
 *     <none>
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002440 (PmPerfCounterIdleUpdate.c)
 */

LARGE_INTEGER __fastcall PmWmiCounterIoComplete(LARGE_INTEGER *a1, __int64 a2, _QWORD *a3)
{
  LARGE_INTEGER result; // rax
  __int64 CurrentProcessorNumber; // rcx
  __int64 v8; // rdx
  char v9; // cl
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+18h] BYREF

  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  *a3 = result.QuadPart - *a3;
  if ( a1 )
  {
    PmPerfCounterIdleUpdate((_DWORD)a1, result.LowPart, PerformanceFrequency.LowPart, 0, 1);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    result = a1[9];
    v8 = *(_QWORD *)(result.QuadPart + 8 * CurrentProcessorNumber);
    if ( v8 )
    {
      v9 = **(_BYTE **)(a2 + 184);
      switch ( v9 )
      {
        case 3:
          *(_QWORD *)v8 += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v8 + 48);
          *(_QWORD *)(v8 + 16) += *a3;
          break;
        case 4:
          *(_QWORD *)(v8 + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v8 + 52);
          *(_QWORD *)(v8 + 24) += *a3;
          break;
        case 9:
          ++*(_DWORD *)(v8 + 56);
          *(_QWORD *)(v8 + 32) += *a3;
          break;
      }
      result.QuadPart = *(unsigned int *)(a2 + 16);
      if ( (result.LowPart & 8) != 0 )
        ++*(_DWORD *)(v8 + 60);
    }
  }
  return result;
}
