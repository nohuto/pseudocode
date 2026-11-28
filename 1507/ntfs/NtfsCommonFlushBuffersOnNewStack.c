/*
 * XREFs of NtfsCommonFlushBuffersOnNewStack @ 0x1C00FDE48
 * Callers:
 *     NtfsFsdFlushBuffers @ 0x1C00FDD30 (NtfsFsdFlushBuffers.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonFlushBuffersOnNewStack(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 result; // rax
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int32 v8; // [rsp+50h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  v7[0] = a1;
  v7[1] = a2;
  v5 = KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
         v7,
         0x4000uLL,
         0,
         *((PVOID *)NtfsFlushReserveStacks + *(unsigned int *)(v2 + 7960)));
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(a1, v5, 1114494);
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, a2 != 0, v5 >= 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(0LL, v5, 1114495);
    return (unsigned int)v5;
  }
  else
  {
    result = v8;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v8 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 1114502);
        return v8;
      }
    }
  }
  return result;
}
