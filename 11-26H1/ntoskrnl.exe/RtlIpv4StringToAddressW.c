/*
 * XREFs of RtlIpv4StringToAddressW
 * Callers:
 *     RtlIpv4StringToAddressExW
 * Callees:
 *     __security_check_cookie
 *     iswctype
 */

NTSTATUS __stdcall RtlIpv4StringToAddressW(PCWSTR S, BOOLEAN Strict, LPCWSTR *Terminator, struct in_addr *Addr)
{
  unsigned int *i; // rbx
  int v7; // r15d
  char v8; // r12
  unsigned int j; // r14d
  int v10; // esi
  unsigned int v12; // ecx
  __int64 v13; // rbx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  bool v17; // zf
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // ecx
  PCWSTR v21; // rsi
  int v22; // eax
  BOOLEAN v23; // [rsp+20h] [rbp-30h]
  unsigned int v25; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-1Ch]
  unsigned int v27; // [rsp+38h] [rbp-18h]
  unsigned int v28; // [rsp+3Ch] [rbp-14h] BYREF

  v23 = Strict;
  for ( i = &v25; ; ++i )
  {
    v7 = 10;
    v8 = 0;
    if ( *S == 48 )
    {
      v21 = S++;
      if ( *S < 0x80u && (v22 = iswctype(*S, 4u), Strict = v23, v22) )
      {
        v7 = 8;
      }
      else if ( ((*S - 88) & 0xFFDF) != 0 )
      {
        v8 = 1;
      }
      else
      {
        v7 = 16;
        S = v21 + 2;
      }
    }
    if ( Strict && v7 != 10 )
    {
      goto LABEL_12;
    }
    for ( j = 0; ; j = v12 )
    {
      v10 = *S;
      if ( !(_WORD)v10 )
      {
        break;
      }
      if ( (unsigned __int16)v10 < 0x80u && iswctype(v10, 4u) && v10 - 48 < v7 )
      {
        v12 = j * v7 + v10 - 48;
      }
      else
      {
        if ( v7 != 16 || (unsigned __int16)v10 >= 0x80u || !iswctype(v10, 0x80u) )
        {
          break;
        }
        v12 = v10 + 16 * j - (iswctype(v10, 2u) != 0 ? 97 : 65) + 10;
      }
      if ( v12 < j )
      {
        goto LABEL_12;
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
      goto LABEL_12;
    }
    ++S;
    *i = j;
    if ( !v8 )
    {
      goto LABEL_12;
    }
    Strict = v23;
  }
  if ( !v8 )
  {
LABEL_12:
    *Terminator = S;
    return STATUS_INVALID_PARAMETER;
  }
  *i = j;
  v13 = ((char *)i - (char *)&v25 + 4) >> 2;
  if ( v23 )
  {
    v17 = (_DWORD)v13 == 4;
LABEL_25:
    if ( !v17 || v27 > 0xFF || v25 > 0xFF || v26 > 0xFF || v28 > 0xFF )
    {
      goto LABEL_12;
    }
    v18 = (unsigned __int8)v28;
    v19 = ((unsigned __int8)v27 | (((v25 << 8) | (unsigned __int8)v26) << 8)) << 8;
    goto LABEL_31;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v20 = v25;
    goto LABEL_32;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 == 1;
      goto LABEL_25;
    }
    if ( v25 > 0xFF || v26 > 0xFF || v27 > 0xFFFF )
    {
      goto LABEL_12;
    }
    v18 = (unsigned __int16)v27;
    v19 = ((v25 << 8) | (unsigned __int8)v26) << 16;
  }
  else
  {
    if ( v25 > 0xFF || v26 > 0xFFFFFF )
    {
      goto LABEL_12;
    }
    v19 = v25 << 24;
    v18 = v26 & 0xFFFFFF;
  }
LABEL_31:
  v20 = v18 | v19;
LABEL_32:
  *Terminator = S;
  Addr->S_un.S_addr = _byteswap_ulong(v20);
  return 0;
}
