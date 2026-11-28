/*
 * XREFs of FlpDisableWakeup @ 0x1401080EC
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x140108190 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x140108238 (FlpCleanupPortCoalescedWakePatterns.c)
 */

__int64 __fastcall FlpDisableWakeup(__int64 a1)
{
  int v1; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 312);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( *(_DWORD *)(a1 + 312) != 9 && *(_DWORD *)(a1 + 916) )
    {
      v4 = *(_DWORD *)(a1 + 916);
      FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
      *(_DWORD *)(a1 + 916) = 0;
    }
    FlpCleanupPortCoalescedWakePatterns(a1);
    FlpCleanupL2UnicastWakePatterns(a1);
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
