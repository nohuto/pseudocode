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

LONG __stdcall RtlIpv6StringToAddressExA(PCSTR AddressString, struct in6_addr *Address, PULONG ScopeId, PUSHORT Port)
{
  CHAR v7; // bp
  bool v8; // zf
  const CHAR *v9; // rcx
  char v10; // r14
  LONG result; // eax
  PCSTR v12; // rbx
  __int64 v13; // r15
  CHAR v14; // al
  unsigned __int16 v15; // di
  int v16; // edi
  CHAR *v17; // rsi
  unsigned __int16 v18; // r14
  CHAR v19; // bp
  __int16 v20; // ax
  __int16 v21; // di
  int v22; // eax
  int v23; // ecx
  __int16 v24; // di
  int v25; // eax
  __int16 v26; // cx
  PCSTR Terminator; // [rsp+70h] [rbp+8h] BYREF

  Terminator = 0LL;
  if ( !AddressString || !Address || !ScopeId || !Port )
  {
    return -1073741811;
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
    return -1073741811;
  }
  v12 = Terminator;
  v13 = 0LL;
  if ( *Terminator == 37 )
  {
    v12 = Terminator + 1;
    v16 = Terminator[1];
    if ( !_isascii(v16) || !isdigit(v16) )
    {
      return -1073741811;
    }
    while ( (_BYTE)v16 && (_BYTE)v16 != 93 )
    {
      if ( !_isascii((char)v16)
        || !isdigit((char)v16)
        || (unsigned __int64)((char)v16 + 2 * (v13 + 4 * (v13 - 6))) > 0xFFFFFFFF )
      {
        return -1073741811;
      }
      ++v12;
      v13 = (unsigned int)((char)v16 + 2 * (5 * v13 - 24));
      LOBYTE(v16) = *v12;
    }
  }
  v14 = *v12;
  v15 = 0;
  if ( *v12 == 93 )
  {
    if ( v7 != 91 )
    {
      return -1073741811;
    }
    v14 = v12[1];
    v10 = 0;
    LOBYTE(Terminator) = 0;
    if ( v14 == 58 )
    {
      v17 = (CHAR *)(v12 + 2);
      v18 = 10;
      if ( v12[2] == 48 )
      {
        v17 = (CHAR *)(v12 + 3);
        if ( v12[3] == 120 || (v18 = 8, *v17 == 88) )
        {
          v18 = 16;
          v17 = (CHAR *)(v12 + 4);
        }
      }
      while ( 1 )
      {
        v19 = *v17;
        v14 = *v17;
        if ( !*v17 )
        {
          break;
        }
        if ( _isascii(v19) && isdigit(v19) && v19 - 48 < v18 )
        {
          if ( v19 + v18 * (unsigned int)v15 - 48 > 0xFFFF )
          {
            return -1073741811;
          }
          v20 = v19;
          v21 = v15 * v18 - 48;
        }
        else
        {
          if ( v18 != 16 || !_isascii(v19) || !isxdigit(v19) )
          {
            return -1073741811;
          }
          if ( !_isascii(v19) || (v22 = islower(v19), v23 = 97, !v22) )
          {
            v23 = 65;
          }
          if ( v19 + 16 * (unsigned int)v15 - v23 + 10 > 0xFFFF )
          {
            return -1073741811;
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
        ++v17;
      }
      v10 = (char)Terminator;
    }
  }
  if ( v14 || v10 )
  {
    return -1073741811;
  }
  *Port = __ROR2__(v15, 8);
  result = 0;
  *ScopeId = v13;
  return result;
}
