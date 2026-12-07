/*
 * XREFs of EmonReleaseProfileResourcesInternal
 * Callers:
 *     EmonAllocateResources
 *     EmonReleaseProfileResources
 * Callees:
 *     __security_check_cookie
 *     HalpPmuReservedResourcesProcessorCallback
 *     KeAddProcessorAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 */

__int64 __fastcall EmonReleaseProfileResourcesInternal(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  ULONG ActiveProcessorCount; // ebp
  unsigned __int16 i; // cx
  __int64 v7; // [rsp+20h] [rbp-138h] BYREF
  __int64 v8[33]; // [rsp+28h] [rbp-130h] BYREF

  memset_0(v8, 0, 0x100uLL);
  v2 = 0;
  v7 = 2097153LL;
  memset_0(v8, 0, 0x100uLL);
  v3 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    do
    {
      if ( *(_BYTE *)(a1 + 80 * v3 + 40) )
      {
        KeAddProcessorAffinityEx((unsigned __int16 *)&v7, v3);
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < ActiveProcessorCount );
  }
  for ( i = 0; i < (unsigned __int16)v7; ++i )
  {
    if ( v8[i] )
    {
      return (unsigned int)HalpPmuReservedResourcesProcessorCallback(
                             (__int64)&v7,
                             (__int64)EmonReleaseReservedCounters,
                             a1,
                             a1,
                             v7,
                             v8[0],
                             v8[1],
                             v8[2]);
    }
  }
  return v2;
}
