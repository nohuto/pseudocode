/*
 * XREFs of InetResolveSockAddrToAf
 * Callers:
 *     InetResolveSockAddrPairToPathAndAf
 * Callees:
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     InetFindAndReferenceAf
 */

__int64 __fastcall InetResolveSockAddrToAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        bool *a6,
        _BYTE *a7,
        _WORD *a8,
        __int64 *a9)
{
  ADDRESS_FAMILY sin6_family; // dx
  __int16 v12; // ax
  char v13; // dl
  __int64 v14; // rcx
  _WORD *v15; // r15
  __int64 *v16; // r14
  __int64 result; // rax
  __int64 v18; // r8
  bool v19; // zf
  __int64 v20; // rax

  sin6_family = a->sin6_family;
  v12 = *(_WORD *)(a2 + 24);
  if ( v12 != a->sin6_family && (sin6_family || a4) )
  {
    v16 = a9;
    result = 3221225991LL;
    goto LABEL_23;
  }
  if ( v12 != 23 || a4 )
  {
    if ( sin6_family == 23 )
    {
      v13 = IN6ADDR_ISUNSPECIFIED(a);
    }
    else
    {
      v13 = a->sin6_flowinfo == 0;
    }
    v14 = a2;
    v15 = a8;
    v16 = a9;
    *a6 = v13;
  }
  else
  {
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v15 = a8;
      *a7 = 1;
      *a8 = 2;
      v16 = a9;
      *a9 = InetFindAndReferenceAf(v18, 2u);
      v20 = 20LL;
      if ( a->sin6_family != 23 )
      {
        v20 = 16LL;
      }
      *a6 = *(_DWORD *)((char *)&a->sin6_family + v20) == 0;
      v14 = *a9;
      goto LABEL_8;
    }
    v15 = a8;
    v19 = IN6ADDR_ISUNSPECIFIED(a) == 0;
    v14 = a2;
    v16 = a9;
    if ( !v19 )
    {
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_7;
    }
    *a6 = 0;
  }
  *a7 = 0;
  *v15 = *(_WORD *)(a2 + 24);
LABEL_7:
  *v16 = a2;
LABEL_8:
  if ( v14 )
  {
    if ( a3 || !*v15 )
    {
      return 0LL;
    }
    if ( v14 != a2 )
    {
      InetDereferenceAf(v14);
    }
  }
  result = 3221225488LL;
LABEL_23:
  *v16 = 0LL;
  return result;
}
