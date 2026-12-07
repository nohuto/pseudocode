/*
 * XREFs of PciBus_WaitTimeForBusSettle
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBus_WaitTimeForBusSettle(__int64 a1, unsigned int a2)
{
  int v2; // r8d
  __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 1112);
  v3 = 0LL;
  v4 = a2;
  PerformanceFrequency.QuadPart = 0LL;
  result = 0LL;
  if ( (*(_QWORD *)&v2 & 0x800000LL) != 0 )
  {
    if ( *(_QWORD *)(a1 + 936) )
    {
      v7 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(a1 + 936);
      v8 = 10000000 * v7;
      if ( is_mul_ok(v7, 0x989680uLL) && v8 >= 0 )
      {
        result = v8 / PerformanceFrequency.QuadPart;
      }
      else
      {
        result = 0LL;
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 176);
      if ( !v6 || (*(_DWORD *)(v6 + 920) & 0x400000) == 0 )
      {
        return result;
      }
    }
    v9 = 1000000LL;
    if ( (unsigned __int64)(10000 * v4) <= 0xFFFFFFFF )
    {
      v9 = (unsigned int)(10000 * v4);
    }
    v10 = (unsigned int)v9;
    v11 = v9 - result;
    if ( result <= v10 )
    {
      return v11;
    }
    return v3;
  }
  return result;
}
