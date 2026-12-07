/*
 * XREFs of TppFreeDirectParams
 * Callers:
 *     TppDirectExecuteCallback
 *     TppDirectUnposted
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall TppFreeDirectParams(__int64 a1)
{
  __int64 v1; // r8
  LOGICAL result; // eax

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 48);
    result = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 8), 0xFFFFFFFF);
    if ( result == 1 )
    {
      return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 3145728, *(PVOID *)v1);
    }
  }
  return result;
}
