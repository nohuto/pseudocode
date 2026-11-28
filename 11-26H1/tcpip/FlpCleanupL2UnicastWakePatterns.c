/*
 * XREFs of FlpCleanupL2UnicastWakePatterns @ 0x140108190
 * Callers:
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpDisableWakeup @ 0x1401080EC (FlpDisableWakeup.c)
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 * Callees:
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpCleanupL2UnicastWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 928) )
  {
    v3 = *(_DWORD *)(a1 + 928);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 928) = 0;
  }
  result = *(unsigned int *)(a1 + 932);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 932);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 932) = 0;
  }
  return result;
}
