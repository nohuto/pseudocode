/*
 * XREFs of RssHashComputeToeplitzPortHash
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RssHashComputeToeplitzPortHash(__int16 a1, __int16 a2, __int16 a3)
{
  __int64 v3; // r9
  unsigned int v4; // edi
  int v5; // ebx
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v3 = 10LL;
  v4 = 8;
  if ( a1 != 2 )
  {
    v4 = 32;
    v3 = 34LL;
  }
  v5 = RtlComputeToeplitzHash(RssToeplitzHashContext, (__int64)&v7, 2LL, v3);
  return v5 ^ (unsigned int)RtlComputeToeplitzHash(RssToeplitzHashContext, (__int64)&v8, 2LL, v4);
}
