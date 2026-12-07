/*
 * XREFs of Ipv6pCreatePublicAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppFindOrCreateLocalAddress
 *     Ipv6pGenerateLinkLayerSuffixAddress
 *     memmove
 */

__int64 __fastcall Ipv6pCreatePublicAddress(
        __int64 a1,
        const void *a2,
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
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1, a2, a3, a4, v13);
  if ( (int)result >= 0 )
  {
    result = IppFindOrCreateLocalAddress(
               *(_QWORD *)(*(_QWORD *)a1 + 40LL),
               (char *)v13,
               1,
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
