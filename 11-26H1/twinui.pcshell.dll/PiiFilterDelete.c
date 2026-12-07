/*
 * XREFs of PiiFilterDelete
 * Callers:
 *     ??1IsGameManager@@UEAA@XZ
 *     PiiFilterCreate
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ
 *     AslFree
 */

BOOLEAN __fastcall PiiFilterDelete(__int64 a1)
{
  BOOLEAN result; // al

  if ( a1 )
  {
    RtlNameValueArray::Free((RtlNameValueArray *)a1);
    RtlNameValueArray::Free((RtlNameValueArray *)(a1 + 48));
    return AslFree(NtCurrentPeb()->ProcessHeap, (void *)a1);
  }
  return result;
}
