/*
 * XREFs of VerifierMmFreePagesFromMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViTargetAddToCounter
 */

__int64 __fastcall VerifierMmFreePagesFromMdl(__int64 a1)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (MmVerifierData & 0x1000) != 0 )
  {
    ViTargetAddToCounter(retaddr, 0xE8u, 0xF0u, -(__int64)*(unsigned int *)(a1 + 40));
  }
  return guard_dispatch_icall_no_overrides(a1);
}
