/*
 * XREFs of RtlIpv6StringToAddressExW
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 *     RtlIpv6StringToAddressW
 */

NTSTATUS __stdcall RtlIpv6StringToAddressExW(
        PCWSTR AddressString,
        struct in6_addr *Address,
        PULONG ScopeId,
        PUSHORT Port)
{
  WCHAR v7; // si
  const WCHAR *v8; // rcx
  bool v9; // r13
  NTSTATUS result; // eax
  PCWSTR v11; // rbx
  ULONG v12; // r14d
  wint_t v13; // di
  WCHAR v14; // ax
  unsigned __int16 v15; // di
  unsigned __int16 v16; // bp
  wint_t *v17; // rsi
  wint_t v18; // bx
  __int16 v19; // di
  WCHAR v20; // ax
  PCWSTR Terminator; // [rsp+70h] [rbp+8h] BYREF

  Terminator = 0LL;
  if ( !AddressString || !Address || !ScopeId || !Port )
  {
    return STATUS_INVALID_PARAMETER;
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
    return STATUS_INVALID_PARAMETER;
  }
  v11 = Terminator;
  v12 = 0;
  if ( *Terminator == 37 )
  {
    v11 = Terminator + 1;
    v13 = Terminator[1];
    if ( v13 >= 0x80u || !iswctype(v13, 4u) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    while ( v13 && v13 != 93 )
    {
      if ( v13 >= 0x80u || !iswctype(v13, 4u) || v13 + 2 * (5 * (unsigned __int64)v12 - 24) > 0xFFFFFFFF )
      {
        return STATUS_INVALID_PARAMETER;
      }
      ++v11;
      v12 = v13 + 2 * (5 * v12 - 24);
      v13 = *v11;
    }
  }
  v14 = *v11;
  v15 = 0;
  if ( *v11 == 93 )
  {
    if ( v7 != 91 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v14 = v11[1];
    v9 = 0;
    if ( v14 == 58 )
    {
      v16 = 10;
      v17 = (wint_t *)(v11 + 2);
      if ( v11[2] == 48 )
      {
        v17 = (wint_t *)(v11 + 3);
        v20 = v11[3];
        if ( v20 == 120 || (v16 = 8, v20 == 88) )
        {
          v16 = 16;
          v17 = (wint_t *)(v11 + 4);
        }
      }
      while ( 1 )
      {
        v18 = *v17;
        v14 = *v17;
        if ( !*v17 )
        {
          break;
        }
        if ( v18 < 0x80u && iswctype(v18, 4u) && v18 - 48 < v16 )
        {
          if ( v18 + v16 * (unsigned int)v15 - 48 > 0xFFFF )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v19 = v15 * v16 - 48;
        }
        else
        {
          if ( v16 != 16
            || v18 >= 0x80u
            || !iswctype(v18, 0x80u)
            || v18 + 16 * v15 - (iswctype(v18, 2u) != 0 ? 97 : 65) + 10 > 0xFFFFu )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v18 -= iswctype(v18, 2u) != 0 ? 97 : 65;
          v19 = (16 * v15) | 0xA;
        }
        v15 = v18 + v19;
        ++v17;
      }
    }
  }
  if ( v14 || v9 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *Port = __ROR2__(v15, 8);
  result = 0;
  *ScopeId = v12;
  return result;
}
