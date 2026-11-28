/*
 * XREFs of FlSetBlockTreeStatus @ 0x1C017F9A8
 * Callers:
 *     FlInitiateOffload @ 0x1C017F480 (FlInitiateOffload.c)
 *     FlInvalidateOffloadState @ 0x1C017F5B0 (FlInvalidateOffloadState.c)
 *     FlQueryOffloadState @ 0x1C017F670 (FlQueryOffloadState.c)
 *     FlTerminateOffload @ 0x1C017F9D0 (FlTerminateOffload.c)
 *     FlUpdateOffloadState @ 0x1C017FB10 (FlUpdateOffloadState.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C01632AC (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetBlockTreeStatus(__int64 a1)
{
  __int64 result; // rax

  for ( result = a1; result; result = *(_QWORD *)(FlSetDependentBlockStatus(result, 0xC0000184) + 8) )
    ;
  return result;
}
