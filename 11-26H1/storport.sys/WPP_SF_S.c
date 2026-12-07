/*
 * XREFs of WPP_SF_S
 * Callers:
 *     RaUnitScsiGetDumpPointersIoctl
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_S(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)(a4 + 2 * v4) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids);
}
