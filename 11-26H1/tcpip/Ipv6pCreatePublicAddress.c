/*
 * XREFs of Ipv6pCreatePublicAddress @ 0x140127C50
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x140127E04 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Ipv6pCreatePublicAddress(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        void *Src,
        __int64 **a8)
{
  __int64 result; // rax
  unsigned int v12; // ebx
  int v13[4]; // [rsp+70h] [rbp-48h] BYREF

  *(_OWORD *)v13 = 0LL;
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1);
  if ( (int)result >= 0 )
  {
    result = IppFindOrCreateLocalAddress(
               *(_QWORD *)(*(_QWORD *)a1 + 40LL),
               v13,
               1u,
               a1,
               68,
               a6,
               a5,
               a3,
               0,
               0LL,
               0,
               0LL,
               a8);
    v12 = result;
    if ( (int)result >= 0 )
    {
      memmove(
        (char *)*a8 + 204,
        Src,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
      *((_DWORD *)*a8 + 42) = a4;
      return v12;
    }
  }
  return result;
}
