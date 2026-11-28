/*
 * XREFs of RssHashComputeToeplitzPortHash @ 0x1C006F6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RssHashComputeToeplitzPortHash(__int16 a1, __int16 a2, __int16 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edi
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v3 = 16;
  if ( a1 == 2 )
    v3 = 4;
  v4 = 2 * v3;
  v5 = RtlComputeToeplitzHash(RssToeplitzHashContext, &v7, 2LL, (unsigned int)(2 * v3 + 2));
  return v5 ^ (unsigned int)RtlComputeToeplitzHash(RssToeplitzHashContext, &v8, 2LL, v4);
}
