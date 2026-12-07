/*
 * XREFs of RtlIpv4StringToAddressExA
 * Callers:
 *     <none>
 * Callees:
 *     __isascii
 *     isdigit
 *     islower
 *     isxdigit
 *     RtlIpv4StringToAddressA
 */

NTSTATUS __stdcall RtlIpv4StringToAddressExA(
        PCSTR AddressString,
        BOOLEAN Strict,
        struct in_addr *Address,
        PUSHORT Port)
{
  unsigned __int16 v5; // di
  PCSTR v6; // rbx
  unsigned __int16 v7; // bp
  CHAR v8; // r12
  int v9; // r14d
  int v10; // eax
  int v11; // ecx
  __int16 v12; // di
  int v13; // eax
  __int16 v14; // cx
  PCSTR Terminator; // [rsp+70h] [rbp+8h] BYREF

  Terminator = 0LL;
  if ( !AddressString || !Address || !Port || RtlIpv4StringToAddressA(AddressString, Strict, &Terminator, Address) < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *Terminator != 58 )
  {
    if ( !*Terminator )
    {
      v5 = 0;
      goto LABEL_32;
    }
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  v6 = Terminator + 1;
  v7 = 10;
  if ( Terminator[1] == 48 )
  {
    v6 = Terminator + 2;
    if ( Terminator[2] == 120 || (v7 = 8, *v6 == 88) )
    {
      v7 = 16;
      v6 = Terminator + 3;
    }
  }
  v8 = *v6;
  while ( 1 )
  {
    v9 = *v6++;
    if ( !(_BYTE)v9 )
    {
      break;
    }
    if ( _isascii(v9) && isdigit(v9) && (unsigned __int16)(v9 - 48) < v7 )
    {
      if ( v9 + v7 * (unsigned int)v5 - 48 > 0xFFFF )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v5 = v9 + v5 * v7 - 48;
    }
    else
    {
      if ( v7 != 16 || !_isascii(v9) || !isxdigit(v9) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( !_isascii(v9) || (v10 = islower(v9), v11 = 97, !v10) )
      {
        v11 = 65;
      }
      if ( v9 + 16 * (unsigned int)v5 - v11 + 10 > 0xFFFF )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v12 = 16 * v5;
      if ( !_isascii(v9) || (v13 = islower(v9), v14 = 97, !v13) )
      {
        v14 = 65;
      }
      v5 = v9 - v14 + (v12 | 0xA);
    }
  }
  if ( !v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_32:
  *Port = __ROR2__(v5, 8);
  return 0;
}
