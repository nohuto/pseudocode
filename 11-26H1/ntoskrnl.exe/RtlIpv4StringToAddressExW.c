/*
 * XREFs of RtlIpv4StringToAddressExW
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 *     RtlIpv4StringToAddressW
 */

NTSTATUS __stdcall RtlIpv4StringToAddressExW(
        PCWSTR AddressString,
        BOOLEAN Strict,
        struct in_addr *Address,
        PUSHORT Port)
{
  LPCWSTR v6; // rbx
  unsigned __int16 v7; // bp
  unsigned __int16 v8; // di
  WCHAR v9; // r15
  int v10; // esi
  __int16 v11; // di
  LPCWSTR Terminator; // [rsp+70h] [rbp+8h] BYREF

  Terminator = 0LL;
  if ( !AddressString || !Address || !Port || RtlIpv4StringToAddressW(AddressString, Strict, &Terminator, Address) < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *Terminator == 58 )
  {
    v6 = Terminator + 1;
    v7 = 10;
    v8 = 0;
    if ( Terminator[1] == 48 )
    {
      v6 = Terminator + 2;
      if ( Terminator[2] == 120 || (v7 = 8, *v6 == 88) )
      {
        v7 = 16;
        v6 = Terminator + 3;
      }
    }
    v9 = *v6;
    while ( 1 )
    {
      v10 = *v6++;
      if ( !(_WORD)v10 )
      {
        break;
      }
      if ( (unsigned __int16)v10 < 0x80u && iswctype(v10, 4u) && (unsigned __int16)(v10 - 48) < v7 )
      {
        if ( v10 + v8 * (unsigned int)v7 - 48 > 0xFFFF )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v11 = v8 * v7 - 48;
      }
      else
      {
        if ( v7 != 16
          || (unsigned __int16)v10 >= 0x80u
          || !iswctype(v10, 0x80u)
          || v10 + 16 * v8 - (iswctype(v10, 2u) != 0 ? 97 : 65) + 10 > 0xFFFFu )
        {
          return STATUS_INVALID_PARAMETER;
        }
        LOWORD(v10) = v10 - (iswctype(v10, 2u) != 0 ? 97 : 65);
        v11 = (16 * v8) | 0xA;
      }
      v8 = v10 + v11;
    }
    if ( !v9 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    if ( *Terminator )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v8 = 0;
  }
  *Port = __ROR2__(v8, 8);
  return 0;
}
