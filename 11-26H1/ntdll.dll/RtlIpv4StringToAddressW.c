/*
 * XREFs of RtlIpv4StringToAddressW
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlIpv4StringToAddressExW
 * Callees:
 *     __security_check_cookie
 *     iswctype
 */

LONG __stdcall RtlIpv4StringToAddressW(PCWSTR S, BOOLEAN Strict, LPCWSTR *Terminator, struct in_addr *Addr)
{
  unsigned int *i; // rbx
  char v8; // r14
  int v9; // r12d
  wint_t v10; // cx
  PCWSTR v11; // rsi
  unsigned int j; // ebp
  int v13; // esi
  __int64 v14; // rbx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  bool v18; // zf
  unsigned int v19; // ecx
  int v21; // eax
  int v22; // edx
  unsigned int v23; // ecx
  unsigned int v25; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v26; // [rsp+2Ch] [rbp-4Ch]
  unsigned int v27; // [rsp+30h] [rbp-48h]
  unsigned int v28; // [rsp+34h] [rbp-44h] BYREF

  for ( i = &v25; ; ++i )
  {
    v8 = 0;
    v9 = 10;
    if ( *S == 48 )
    {
      v10 = S[1];
      v11 = S++;
      if ( v10 < 0x80u && iswctype(v10, 4u) )
      {
        v9 = 8;
      }
      else if ( ((*S - 88) & 0xFFDF) != 0 )
      {
        v8 = 1;
      }
      else
      {
        v9 = 16;
        S = v11 + 2;
      }
    }
    if ( Strict && v9 != 10 )
    {
      goto LABEL_36;
    }
    for ( j = 0; ; j = v23 )
    {
      v13 = *S;
      if ( !(_WORD)v13 )
      {
        break;
      }
      if ( (unsigned __int16)v13 < 0x80u && iswctype(v13, 4u) && v13 - 48 < v9 )
      {
        v23 = j * v9 + v13 - 48;
      }
      else
      {
        if ( v9 != 16 || (unsigned __int16)v13 >= 0x80u || !iswctype(v13, 0x80u) )
        {
          break;
        }
        v21 = iswctype(v13, 2u);
        v22 = 65;
        if ( v21 )
        {
          v22 = 97;
        }
        v23 = v13 + 16 * j - v22 + 10;
      }
      if ( v23 < j )
      {
        goto LABEL_36;
      }
      ++S;
      v8 = 1;
    }
    if ( *S != 46 )
    {
      break;
    }
    if ( i >= &v28 )
    {
      goto LABEL_36;
    }
    ++S;
    *i = j;
    if ( !v8 )
    {
      goto LABEL_36;
    }
  }
  if ( !v8 )
  {
    goto LABEL_36;
  }
  *i = j;
  v14 = ((char *)i - (char *)&v25 + 4) >> 2;
  if ( Strict )
  {
    v18 = (_DWORD)v14 == 4;
  }
  else
  {
    v15 = v14 - 1;
    if ( !v15 )
    {
      v19 = v25;
      goto LABEL_22;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      if ( v25 <= 0xFF && v26 <= 0xFFFFFF )
      {
        v19 = v26 & 0xFFFFFF | (v25 << 24);
        goto LABEL_22;
      }
      goto LABEL_36;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      if ( v25 <= 0xFF && v26 <= 0xFF && v27 <= 0xFFFF )
      {
        v19 = (unsigned __int16)v27 | (((v25 << 8) | (unsigned __int8)v26) << 16);
        goto LABEL_22;
      }
      goto LABEL_36;
    }
    v18 = v17 == 1;
  }
  if ( v18 && v25 <= 0xFF && v26 <= 0xFF && v27 <= 0xFF && v28 <= 0xFF )
  {
    v19 = (unsigned __int8)v28 | (((unsigned __int8)v27 | (((v25 << 8) | (unsigned __int8)v26) << 8)) << 8);
LABEL_22:
    *Terminator = S;
    Addr->S_un.S_addr = _byteswap_ulong(v19);
    return 0;
  }
LABEL_36:
  *Terminator = S;
  return -1073741811;
}
