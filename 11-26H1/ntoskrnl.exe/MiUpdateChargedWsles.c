/*
 * XREFs of MiUpdateChargedWsles
 * Callers:
 *     MiCommitPageTablesForVad
 *     MiCommitVadGetCharges
 *     MiComputeProcessUserVa
 *     MiDeleteVadBitmap
 *     MiInsertVadCharges
 *     MiMakeZeroedPageTablesEx
 *     MiReturnPageTablePageCommitment
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall MiUpdateChargedWsles(__int64 a1, unsigned __int64 a2)
{
  volatile signed __int64 *result; // rax

  result = (volatile signed __int64 *)&unk_140E37BF0;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    result = (volatile signed __int64 *)(a1 + 240);
  }
  _InterlockedAdd64(result, a2);
  return result;
}
