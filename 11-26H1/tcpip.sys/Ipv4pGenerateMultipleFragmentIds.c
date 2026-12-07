/*
 * XREFs of Ipv4pGenerateMultipleFragmentIds
 * Callers:
 *     Ipv4pFillHeaderIncludeProtocolHeader
 *     Ipv4pUpdateProtocolHeader
 * Callees:
 *     <none>
 */

__int16 __fastcall Ipv4pGenerateMultipleFragmentIds(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  volatile signed __int32 *v4; // rdx
  volatile signed __int32 *v5; // r10
  int v6; // eax

  v4 = (volatile signed __int32 *)(a2 + 1000);
  v5 = (volatile signed __int32 *)(a1 + 128);
  if ( !a1 )
  {
    v5 = v4;
  }
  do
  {
    v6 = (unsigned __int16)_InterlockedExchangeAdd(v5, a3);
  }
  while ( a4 && v6 + a3 - 1 > 0xFFFF );
  return __ROR2__(v6, 8);
}
