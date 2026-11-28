/*
 * XREFs of IppGenerateMultipleFragmentIds @ 0x1400EC640
 * Callers:
 *     IppFillIpHeaderForFastSend @ 0x1401464F8 (IppFillIpHeaderForFastSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGenerateMultipleFragmentIds(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int a5)
{
  volatile signed __int32 *v5; // rdx
  volatile signed __int32 *v6; // r8
  __int64 result; // rax

  v5 = (volatile signed __int32 *)(a2 + 1000);
  v6 = (volatile signed __int32 *)(a1 + 128);
  if ( !a1 )
    v6 = v5;
  do
    result = (unsigned __int16)_InterlockedExchangeAdd(v6, a5);
  while ( a4 && (unsigned int)result + a5 - 1 > 0xFFFF );
  return result;
}
