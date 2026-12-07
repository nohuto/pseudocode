/*
 * XREFs of RtlIpv6StringToAddressExW
 * Callers:
 *     RtlCanonicalizeDomainName
 * Callees:
 *     iswctype
 *     RtlIpv6StringToAddressW
 */

LONG __stdcall RtlIpv6StringToAddressExW(PCWSTR AddressString, struct in6_addr *Address, PULONG ScopeId, PUSHORT Port)
{
  WCHAR v7; // bp
  const WCHAR *v8; // rcx
  bool v9; // r13
  PCWSTR v10; // rbx
  __int64 v11; // r14
  wint_t v12; // di
  WCHAR v13; // ax
  unsigned __int16 v14; // si
  wint_t *v15; // rdi
  unsigned __int16 v16; // bp
  WCHAR v17; // ax
  wint_t v18; // bx
  bool v19; // zf
  int v20; // edx
  __int16 v21; // si
  int v22; // eax
  __int16 v23; // cx
  LONG result; // eax
  int v25; // eax
  PCWSTR Terminator; // [rsp+70h] [rbp+8h] BYREF

  Terminator = 0LL;
  if ( !AddressString || !Address || !ScopeId || !Port )
  {
    return -1073741811;
  }
  v7 = *AddressString;
  v8 = AddressString + 1;
  if ( v7 != 91 )
  {
    v8 = AddressString;
  }
  v9 = v7 == 91;
  if ( RtlIpv6StringToAddressW(v8, &Terminator, Address) < 0 )
  {
    return -1073741811;
  }
  v10 = Terminator;
  v11 = 0LL;
  if ( *Terminator == 37 )
  {
    v12 = Terminator[1];
    v10 = Terminator + 1;
    if ( v12 >= 0x80u || !iswctype(v12, 4u) )
    {
      return -1073741811;
    }
    while ( v12 && v12 != 93 )
    {
      if ( v12 >= 0x80u || !iswctype(v12, 4u) || (unsigned __int64)v12 + 2 * (v11 + 4 * (v11 - 6)) > 0xFFFFFFFF )
      {
        return -1073741811;
      }
      v25 = v12;
      v12 = v10[1];
      ++v10;
      v11 = (unsigned int)(v25 + 2 * (5 * v11 - 24));
    }
  }
  v13 = *v10;
  v14 = 0;
  if ( *v10 == 93 )
  {
    if ( v7 != 91 )
    {
      return -1073741811;
    }
    v13 = v10[1];
    v9 = 0;
    if ( v13 == 58 )
    {
      v15 = (wint_t *)(v10 + 2);
      v16 = 10;
      if ( v10[2] == 48 )
      {
        v17 = v10[3];
        v15 = (wint_t *)(v10 + 3);
        if ( v17 == 120 || (v16 = 8, v17 == 88) )
        {
          v16 = 16;
          v15 = (wint_t *)(v10 + 4);
        }
      }
      while ( 1 )
      {
        v18 = *v15;
        v13 = *v15;
        if ( !*v15 )
        {
          break;
        }
        if ( v18 < 0x80u && iswctype(v18, 4u) && v18 - 48 < v16 )
        {
          if ( v18 + v16 * (unsigned int)v14 - 48 > 0xFFFF )
          {
            return -1073741811;
          }
          v14 = v18 + v14 * v16 - 48;
          ++v15;
        }
        else
        {
          if ( v16 != 16 || v18 >= 0x80u || !iswctype(v18, 0x80u) )
          {
            return -1073741811;
          }
          v19 = iswctype(v18, 2u) == 0;
          v20 = 65;
          if ( !v19 )
          {
            v20 = 97;
          }
          if ( v18 + 16 * (unsigned int)v14 - v20 + 10 > 0xFFFF )
          {
            return -1073741811;
          }
          v21 = 16 * v14;
          v22 = iswctype(v18, 2u);
          v23 = 65;
          if ( v22 )
          {
            v23 = 97;
          }
          v14 = v18 - v23 + (v21 | 0xA);
          ++v15;
        }
      }
    }
  }
  if ( !v13 && !v9 )
  {
    *Port = __ROR2__(v14, 8);
    result = 0;
    *ScopeId = v11;
    return result;
  }
  return -1073741811;
}
