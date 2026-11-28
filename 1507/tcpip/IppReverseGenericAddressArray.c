/*
 * XREFs of IppReverseGenericAddressArray @ 0x1C015B004
 * Callers:
 *     IpNlpReverseRoutingHeader @ 0x1C015A864 (IpNlpReverseRoutingHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

unsigned __int64 __fastcall IppReverseGenericAddressArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  size_t v4; // rbp
  unsigned __int64 result; // rax
  unsigned int v7; // esi
  unsigned int v8; // r14d
  _BYTE Src[16]; // [rsp+20h] [rbp-58h] BYREF

  v4 = a3;
  result = a2 / a3;
  v7 = a3 * ((a2 / a3) >> 1);
  if ( v7 >= a3 )
  {
    v8 = v7 - a3;
    do
    {
      memmove(Src, (const void *)(a1 + a2 - v7), v4);
      memmove((void *)(a1 + a2 - v7), (const void *)(a1 + v8), v4);
      result = (unsigned __int64)memmove((void *)(a1 + v8), Src, v4);
      v7 -= v4;
      v8 -= v4;
    }
    while ( v7 >= (unsigned int)v4 );
  }
  return result;
}
