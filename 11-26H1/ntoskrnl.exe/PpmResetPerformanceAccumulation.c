/*
 * XREFs of PpmResetPerformanceAccumulation
 * Callers:
 *     PpmResetPerfTimes
 * Callees:
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall PpmResetPerformanceAccumulation(__int64 a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  char v3; // cl
  LARGE_INTEGER v4; // r8
  LARGE_INTEGER v5; // rdx
  unsigned __int128 v6; // rax

  if ( _bittest64((const signed __int64 *)(a1 + 36960), 0x27u) )
  {
    *(_QWORD *)(a1 + 35224) = __readmsr(0xDB2u);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v3 = *(_BYTE *)(a1 + 172);
  v4 = PerformanceCounter;
  v5 = PerformanceCounter;
  if ( v3 )
  {
    v5.QuadPart = PerformanceCounter.QuadPart << v3;
  }
  v6 = (unsigned __int64)v5.QuadPart * (unsigned __int128)*(unsigned __int64 *)(a1 + 176);
  *(LARGE_INTEGER *)(a1 + 35144) = v4;
  *(_QWORD *)(a1 + 35112) = *((_QWORD *)&v6 + 1);
  return v6;
}
