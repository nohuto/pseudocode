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

NTSTATUS __stdcall RtlIpv4StringToAddressA(PCSTR S, BOOLEAN Strict, PCSTR *Terminator, struct in_addr *Addr)
{
  unsigned int *v4; // rbx
  BOOLEAN v6; // r14
  char v8; // r12
  int v9; // r15d
  unsigned int v10; // r14d
  int v11; // esi
  int v12; // ecx
  unsigned int v13; // ecx
  __int64 v15; // rbx
  bool v16; // zf
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // ecx
  PCSTR v20; // rsi
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // eax
  int v25; // ecx
  unsigned int v28; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-1Ch]
  unsigned int v30; // [rsp+38h] [rbp-18h]
  unsigned int v31; // [rsp+3Ch] [rbp-14h] BYREF

  v4 = &v28;
  v6 = Strict;
  while ( 1 )
  {
    v8 = 0;
    v9 = 10;
    if ( *S == 48 )
    {
      v20 = S++;
      if ( _isascii(*S) && isdigit(*S) )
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
        S = v20 + 2;
      }
    }
    if ( v6 && v9 != 10 )
    {
      goto LABEL_18;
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
        if ( !_isascii(v11) || (v24 = islower(v11), v25 = 97, !v24) )
        {
          v25 = 65;
        }
        v12 = 16 * v10 - v25 + 10;
      }
      v13 = v11 + v12;
      if ( v13 < v10 )
      {
        goto LABEL_18;
      }
      ++S;
      v8 = 1;
      v10 = v13;
    }
    if ( *S != 46 )
    {
      break;
    }
    if ( v4 >= &v31 )
    {
      goto LABEL_18;
    }
    ++S;
    *v4 = v10;
    if ( !v8 )
    {
      goto LABEL_18;
    }
    v6 = Strict;
    ++v4;
  }
  if ( !v8 )
  {
    goto LABEL_18;
  }
  *v4 = v10;
  v15 = ((char *)v4 - (char *)&v28 + 4) >> 2;
  if ( !Strict )
  {
    v21 = v15 - 1;
    if ( !v21 )
    {
      v19 = v28;
      goto LABEL_29;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v16 = v23 == 1;
        goto LABEL_22;
      }
      if ( v28 <= 0xFF && v29 <= 0xFF && v30 <= 0xFFFF )
      {
        v17 = (unsigned __int16)v30;
        v18 = ((v28 << 8) | (unsigned __int8)v29) << 16;
        goto LABEL_28;
      }
    }
    else if ( v28 <= 0xFF && v29 <= 0xFFFFFF )
    {
      v18 = v28 << 24;
      v17 = v29 & 0xFFFFFF;
      goto LABEL_28;
    }
LABEL_18:
    *Terminator = S;
    return STATUS_INVALID_PARAMETER;
  }
  v16 = (_DWORD)v15 == 4;
LABEL_22:
  if ( !v16 || v28 > 0xFF || v29 > 0xFF || v30 > 0xFF || v31 > 0xFF )
  {
    goto LABEL_18;
  }
  v17 = (unsigned __int8)v31;
  v18 = ((unsigned __int8)v30 | (((v28 << 8) | (unsigned __int8)v29) << 8)) << 8;
LABEL_28:
  v19 = v17 | v18;
LABEL_29:
  *Terminator = S;
  Addr->S_un.S_addr = _byteswap_ulong(v19);
  return 0;
}
