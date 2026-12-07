/*
 * XREFs of RtlIpv4StringToAddressA
 * Callers:
 *     RtlIpv4StringToAddressExA
 * Callees:
 *     __isascii
 *     __security_check_cookie
 *     isdigit
 *     islower
 *     isxdigit
 */

LONG __stdcall RtlIpv4StringToAddressA(PCSTR S, BOOLEAN Strict, PCSTR *Terminator, struct in_addr *Addr)
{
  unsigned int *i; // rsi
  char v8; // r15
  int v9; // r14d
  unsigned int v10; // ebp
  int v11; // edi
  int v12; // ecx
  unsigned int v13; // ecx
  int v14; // ecx
  PCSTR v15; // rdi
  __int64 v16; // rsi
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // ecx
  int v21; // esi
  int v22; // esi
  int v23; // ecx
  int v24; // eax
  unsigned int v26; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v27; // [rsp+2Ch] [rbp-4Ch]
  unsigned int v28; // [rsp+30h] [rbp-48h]
  unsigned int v29; // [rsp+34h] [rbp-44h] BYREF

  for ( i = &v26; ; ++i )
  {
    v8 = 0;
    v9 = 10;
    if ( *S == 48 )
    {
      v14 = S[1];
      v15 = S++;
      if ( _isascii(v14) && isdigit(*S) )
      {
        v9 = 8;
      }
      else if ( ((*S - 88) & 0xDF) != 0 )
      {
        v8 = 1;
      }
      else
      {
        v9 = 16;
        S = v15 + 2;
      }
    }
    if ( Strict && v9 != 10 )
    {
      goto LABEL_31;
    }
    v10 = 0;
    while ( *S )
    {
      v11 = *S;
      if ( _isascii(v11) && isdigit(v11) && v11 - 48 < v9 )
      {
        v12 = v10 * v9 - 48;
      }
      else
      {
        if ( v9 != 16 || !_isascii(v11) || !isxdigit(v11) )
        {
          break;
        }
        if ( !_isascii(v11) || (v24 = islower(v11), v23 = 97, !v24) )
        {
          v23 = 65;
        }
        v12 = 16 * v10 - v23 + 10;
      }
      v13 = v11 + v12;
      if ( v13 < v10 )
      {
        goto LABEL_31;
      }
      ++S;
      v8 = 1;
      v10 = v13;
    }
    if ( *S != 46 )
    {
      break;
    }
    if ( i >= &v29 )
    {
      goto LABEL_31;
    }
    ++S;
    *i = v10;
    if ( !v8 )
    {
      goto LABEL_31;
    }
  }
  if ( !v8 )
  {
LABEL_31:
    *Terminator = S;
    return -1073741811;
  }
  *i = v10;
  v16 = ((char *)i - (char *)&v26 + 4) >> 2;
  if ( !Strict )
  {
    if ( (_DWORD)v16 != 4 )
    {
      v21 = v16 - 1;
      if ( !v21 )
      {
        v19 = v26;
        goto LABEL_30;
      }
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 && v26 <= 0xFF && v27 <= 0xFF && v28 <= 0xFFFF )
        {
          v17 = (unsigned __int16)v28;
          v18 = ((v26 << 8) | (unsigned __int8)v27) << 16;
          goto LABEL_29;
        }
      }
      else if ( v26 <= 0xFF && v27 <= 0xFFFFFF )
      {
        v18 = v26 << 24;
        v17 = v27 & 0xFFFFFF;
        goto LABEL_29;
      }
      goto LABEL_31;
    }
    goto LABEL_24;
  }
  if ( (_DWORD)v16 == 4 )
  {
LABEL_24:
    if ( v26 <= 0xFF && v27 <= 0xFF && v28 <= 0xFF && v29 <= 0xFF )
    {
      v17 = (unsigned __int8)v29;
      v18 = ((unsigned __int8)v28 | (((v26 << 8) | (unsigned __int8)v27) << 8)) << 8;
LABEL_29:
      v19 = v17 | v18;
LABEL_30:
      *Terminator = S;
      Addr->S_un.S_addr = _byteswap_ulong(v19);
      return 0;
    }
    goto LABEL_31;
  }
  *Terminator = S;
  return -1073741811;
}
