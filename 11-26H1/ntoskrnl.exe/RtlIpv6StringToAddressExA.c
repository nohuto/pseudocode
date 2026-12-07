/*
 * XREFs of RtlIpv6StringToAddressExA
 * Callers:
 *     <none>
 * Callees:
 *     __isascii
 *     isdigit
 *     islower
 *     isxdigit
 *     RtlIpv6StringToAddressA
 */

NTSTATUS __stdcall RtlIpv6StringToAddressExA(
        PCSTR AddressString,
        struct in6_addr *Address,
        PULONG ScopeId,
        PUSHORT Port)
{
  CHAR v7; // bp
  bool v8; // zf
  const CHAR *v9; // rcx
  char v10; // r14
  PCSTR v11; // rbx
  __int64 v12; // r15
  int v13; // edi
  CHAR v14; // al
  unsigned __int16 v15; // di
  CHAR *v16; // rsi
  unsigned __int16 v17; // r14
  CHAR v18; // al
  CHAR v19; // bp
  __int16 v20; // ax
  __int16 v21; // di
  int v22; // eax
  int v23; // ecx
  __int16 v24; // di
  int v25; // eax
  __int16 v26; // cx
  NTSTATUS result; // eax
  PCSTR Terminator; // [rsp+70h] [rbp+8h] BYREF

  Terminator = 0LL;
  if ( !AddressString || !Address || !ScopeId || !Port )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = *AddressString;
  v8 = *AddressString == 91;
  v9 = AddressString + 1;
  if ( !v8 )
  {
    v9 = AddressString;
  }
  v10 = v8;
  if ( RtlIpv6StringToAddressA(v9, &Terminator, Address) < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = Terminator;
  v12 = 0LL;
  if ( *Terminator == 37 )
  {
    v11 = Terminator + 1;
    v13 = Terminator[1];
    if ( !_isascii(v13) || !isdigit(v13) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    while ( (_BYTE)v13 && (_BYTE)v13 != 93 )
    {
      if ( !_isascii((char)v13)
        || !isdigit((char)v13)
        || (unsigned __int64)((char)v13 + 2 * (v12 + 4 * (v12 - 6))) > 0xFFFFFFFF )
      {
        return STATUS_INVALID_PARAMETER;
      }
      ++v11;
      v12 = (unsigned int)((char)v13 + 2 * (5 * v12 - 24));
      LOBYTE(v13) = *v11;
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
    v10 = 0;
    LOBYTE(Terminator) = 0;
    if ( v14 == 58 )
    {
      v16 = (CHAR *)(v11 + 2);
      v17 = 10;
      if ( v11[2] == 48 )
      {
        v16 = (CHAR *)(v11 + 3);
        v18 = v11[3];
        if ( v18 == 120 || (v17 = 8, v18 == 88) )
        {
          v17 = 16;
          v16 = (CHAR *)(v11 + 4);
        }
      }
      while ( 1 )
      {
        v19 = *v16;
        v14 = *v16;
        if ( !*v16 )
        {
          break;
        }
        if ( _isascii(v19) && isdigit(v19) && v19 - 48 < v17 )
        {
          if ( v19 + v17 * (unsigned int)v15 - 48 > 0xFFFF )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v20 = v19;
          v21 = v15 * v17 - 48;
        }
        else
        {
          if ( v17 != 16 || !_isascii(v19) || !isxdigit(v19) )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( !_isascii(v19) || (v22 = islower(v19), v23 = 97, !v22) )
          {
            v23 = 65;
          }
          if ( v19 + 16 * (unsigned int)v15 - v23 + 10 > 0xFFFF )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v24 = 16 * v15;
          if ( !_isascii(v19) || (v25 = islower(v19), v26 = 97, !v25) )
          {
            v26 = 65;
          }
          v20 = v19 - v26;
          v21 = v24 | 0xA;
        }
        v15 = v20 + v21;
        ++v16;
      }
      v10 = (char)Terminator;
    }
  }
  if ( !v14 && !v10 )
  {
    *Port = __ROR2__(v15, 8);
    result = 0;
    *ScopeId = v12;
    return result;
  }
  return STATUS_INVALID_PARAMETER;
}
