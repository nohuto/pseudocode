/*
 * XREFs of RssHashComputeToeplitzHash
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssHashComputeToeplitzHash(__int16 a1, __int64 a2, __int64 a3, __int16 a4, ...)
{
  unsigned int v4; // edi
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r9
  int v10; // edi
  int v11; // eax
  __int64 v12; // r9
  __int16 v14; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  v14 = a4;
  v4 = 4;
  if ( a1 != 2 )
  {
    v4 = 16;
  }
  v7 = RtlComputeToeplitzHash(RssToeplitzHashContext, a2, v4, v4);
  v8 = RtlComputeToeplitzHash(RssToeplitzHashContext, a3, v4, 0LL);
  v9 = 8LL;
  v10 = v7 ^ v8;
  if ( a1 != 2 )
  {
    v9 = 32LL;
  }
  v11 = RtlComputeToeplitzHash(RssToeplitzHashContext, (__int64)va, 2LL, v9);
  v12 = 10LL;
  if ( a1 != 2 )
  {
    v12 = 34LL;
  }
  return v10 ^ v11 ^ (unsigned int)RtlComputeToeplitzHash(RssToeplitzHashContext, (__int64)&v14, 2LL, v12);
}
