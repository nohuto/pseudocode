/*
 * XREFs of RtlpInitializeStackTraceDatabase
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     NtFreeVirtualMemory
 *     RtlStdInitializeStackDatabase
 */

__int64 __fastcall RtlpInitializeStackTraceDatabase(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int v4; // edx
  ULONG_PTR v5; // rcx
  PVOID BaseAddress; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp+20h] BYREF

  RegionSize = 0LL;
  if ( RtlpStackTraceDatabase )
  {
    return 3221225994LL;
  }
  v4 = RtlStdInitializeStackDatabase(a1, a2, a3, &RegionSize);
  if ( v4 >= 0 )
  {
    v5 = RegionSize;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpStackTraceDatabase, RegionSize, 0LL) )
    {
      BaseAddress = (PVOID)RegionSize;
      RegionSize = 0LL;
      RegionSize = *(_QWORD *)(v5 + 184) - v5;
      NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
      return 3221225994LL;
    }
  }
  return (unsigned int)v4;
}
