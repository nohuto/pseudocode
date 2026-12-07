/*
 * XREFs of FlpUpdateNblRealArrivalInterface
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlpValidateNetBufferListChain
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpUpdateNblRealArrivalInterface(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  if ( a2[293] != 131 || a2[294] == 15 )
  {
    result = a2[274];
    *(_QWORD *)(a1 + 272) = result;
  }
  return result;
}
