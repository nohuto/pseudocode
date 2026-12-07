/*
 * XREFs of ndisGenerateCorrelationIds
 * Callers:
 *     NdisCopyReceiveNetBufferListInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisGenerateCorrelationIds(unsigned int a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(&dword_140122E68, a1);
  if ( (unsigned int)result + a1 < (unsigned int)result )
  {
    return (unsigned int)_InterlockedExchangeAdd(&dword_140122E68, a1);
  }
  return result;
}
