/*
 * XREFs of PpmGetThroughputInfoCallback
 * Callers:
 *     PoGetPerfStateAndParkingInfo
 * Callees:
 *     PpmSnapPerformanceAccumulation
 */

__int64 __fastcall PpmGetThroughputInfoCallback(LARGE_INTEGER *a1, __int64 a2, unsigned int a3)
{
  char v6; // r9
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( !PpmSnapPerformanceAccumulation(a1, 0, a1 != (LARGE_INTEGER *)KeGetCurrentPrcb(), 0, (__int64)&v10, 0LL) )
  {
    return 3221225473LL;
  }
  v6 = PpmPerformanceCounterShift;
  if ( a1[4406].LowPart == 3 )
  {
    v6 = PpmHvPerformanceCounterShift;
  }
  v7 = *((_QWORD *)&v11 + 1);
  *(_QWORD *)(a2 + 8) = (unsigned __int64)v12 >> v6;
  if ( !v7 || a3 == 100 )
  {
    v8 = v7;
  }
  else if ( is_mul_ok(v7, a3) )
  {
    v8 = v7 * a3 / 0x64;
  }
  else
  {
    v8 = a3 * (v7 / 0x64) + a3 * (v7 % 0x64) / 0x64;
  }
  *(_QWORD *)(a2 + 16) = *((_QWORD *)&v12 + 1) >> v6;
  *(_DWORD *)a2 = (unsigned __int64)v10 >> v6;
  *(_DWORD *)(a2 + 4) = *((_QWORD *)&v10 + 1) >> v6;
  result = 0LL;
  *(_QWORD *)(a2 + 24) = v8 >> v6;
  return result;
}
