/*
 * XREFs of IppReverseGenericAddressArray @ 0x14018DD10
 * Callers:
 *     IpNlpReverseRoutingHeader @ 0x14018D80C (IpNlpReverseRoutingHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

unsigned __int64 __fastcall IppReverseGenericAddressArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  size_t v4; // rbp
  unsigned __int64 result; // rax
  unsigned int v7; // esi
  void *v8; // rdi
  _BYTE Src[16]; // [rsp+20h] [rbp-58h] BYREF

  v4 = a3;
  result = a2 / a3;
  v7 = a3 * ((a2 / a3) >> 1);
  if ( v7 >= a3 )
  {
    do
    {
      v8 = (void *)(a1 + a2 - v7);
      memmove(Src, v8, v4);
      v7 -= v4;
      memmove(v8, (const void *)(v7 + a1), v4);
      result = (unsigned __int64)memmove((void *)(v7 + a1), Src, v4);
    }
    while ( v7 >= (unsigned int)v4 );
  }
  return result;
}
