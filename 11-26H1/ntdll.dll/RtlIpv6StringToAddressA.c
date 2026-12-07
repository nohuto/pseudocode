/*
 * XREFs of RtlIpv6StringToAddressA
 * Callers:
 *     RtlIpv6StringToAddressExA
 * Callees:
 *     __isascii
 *     isdigit
 *     isxdigit
 *     memmove
 *     memset$thunk$772440563353939046
 *     strtol
 */

LONG __stdcall RtlIpv6StringToAddressA(PCSTR S, PCSTR *Terminator, struct in6_addr *Addr)
{
  int v3; // r12d
  const char *v4; // rbp
  char v5; // r10
  char v6; // r13
  unsigned int v7; // edi
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  struct in6_addr *v11; // r9
  unsigned int v12; // r8d
  PCSTR v13; // rsi
  int v14; // esi
  const CHAR *v15; // rax
  __int16 v17; // ax
  __int64 v18; // rcx
  USHORT v19; // ax
  char *v20; // rbx
  int v21; // eax
  __int16 v22; // ax
  unsigned int v23; // eax
  unsigned int v24; // eax
  char v25; // [rsp+20h] [rbp-58h]
  char *String; // [rsp+28h] [rbp-50h]
  PCSTR v27; // [rsp+80h] [rbp+8h]
  unsigned int v30; // [rsp+98h] [rbp+20h]

  v27 = S;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  String = 0LL;
  v6 = 0;
  v25 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = Addr;
  v12 = 0;
  v13 = S;
  v30 = 0;
  while ( 1 )
  {
    v14 = *v13;
    if ( !(_BYTE)v14 )
    {
      goto LABEL_17;
    }
    if ( !v3 )
    {
      if ( (_BYTE)v14 != 58 )
      {
LABEL_11:
        if ( v7 > 7 && (v7 > 8 || !v5) )
        {
          goto LABEL_17;
        }
        if ( _isascii(v14) && isdigit(v14) )
        {
          v6 = 0;
        }
        else
        {
          if ( !_isascii(v14) || !isxdigit(v14) || v8 )
          {
            goto LABEL_16;
          }
          v6 = 1;
        }
        v4 = v27;
        v9 = 1;
        v3 = 1;
LABEL_49:
        String = (char *)v4;
LABEL_8:
        v12 = v30;
        v11 = Addr;
        goto LABEL_9;
      }
      v15 = v27;
      if ( v8 || v7 || v27[1] != 58 )
      {
        goto LABEL_18;
      }
      v7 = 2;
      if ( !v12 )
      {
        v5 = 1;
      }
      ++v27;
      v25 = v5;
      v11->u.Word[v12] = 0;
      v30 = v12 + 1;
      v10 = 1;
      v3 = 2;
      goto LABEL_43;
    }
    if ( v3 != 1 )
    {
      goto LABEL_11;
    }
    if ( _isascii(v14) && isdigit(v14) )
    {
      v4 = String;
      ++v9;
      goto LABEL_8;
    }
    if ( _isascii(v14) && isxdigit(v14) )
    {
      v4 = String;
      v11 = Addr;
      ++v9;
      v12 = v30;
      if ( v8 )
      {
        goto LABEL_17;
      }
      v6 = 1;
      goto LABEL_9;
    }
    if ( (_BYTE)v14 != 58 )
    {
      if ( (_BYTE)v14 == 46 && !v6 && v8 <= 2 && (v7 <= 6 || v25) )
      {
        v4 = String;
        if ( v7 > 7 )
        {
          goto LABEL_16;
        }
        ++v8;
        v3 = 0;
        goto LABEL_43;
      }
LABEL_58:
      v4 = String;
      goto LABEL_16;
    }
    if ( v8 || v7 > 6 && !v25 )
    {
      goto LABEL_58;
    }
    v15 = v27;
    if ( v7 > 7 )
    {
      break;
    }
    if ( v27[1] == 58 )
    {
      if ( !v10 )
      {
        ++v27;
        v10 = v7 + 1;
        v21 = 2;
        v3 = 2;
        goto LABEL_42;
      }
      v4 = String;
LABEL_16:
      v11 = Addr;
      v12 = v30;
LABEL_17:
      v15 = v27;
      goto LABEL_18;
    }
    v3 = 0;
    v21 = 1;
LABEL_42:
    v4 = String;
    v7 += v21;
LABEL_43:
    String = (char *)v4;
    if ( !v4 )
    {
      goto LABEL_49;
    }
    if ( v8 )
    {
      if ( v9 > 3 )
      {
        return -1073741811;
      }
      v23 = strtol(v4, 0LL, 10);
      if ( v23 > 0xFF )
      {
        return -1073741811;
      }
      v12 = v30;
      v11 = Addr;
      String = (char *)v4;
      Addr->u.Byte[2 * v30 - 1 + v8] = v23;
    }
    else
    {
      if ( v9 > 4 )
      {
        return -1073741811;
      }
      v22 = strtol(v4, 0LL, 16);
      v11 = Addr;
      Addr->u.Word[v30] = __ROR2__(v22, 8);
      v12 = ++v30;
    }
LABEL_9:
    v5 = v25;
    v13 = ++v27;
  }
  v4 = String;
  v11 = Addr;
  v12 = v30;
LABEL_18:
  *Terminator = v15;
  if ( v8 )
  {
    if ( v8 != 3 )
    {
      return -1073741811;
    }
    ++v7;
  }
  if ( !v10 && v7 != 7 )
  {
    return -1073741811;
  }
  if ( v3 != 1 )
  {
    if ( v3 != 2 )
    {
      return -1073741811;
    }
    v18 = v12;
    v19 = 0;
    goto LABEL_32;
  }
  if ( v8 )
  {
    if ( v9 > 3 )
    {
      return -1073741811;
    }
    v24 = strtol(v4, 0LL, 10);
    if ( v24 > 0xFF )
    {
      return -1073741811;
    }
    v11 = Addr;
    Addr->u.Byte[2 * v30 + v8] = v24;
  }
  else
  {
    if ( v9 > 4 )
    {
      return -1073741811;
    }
    v17 = strtol(v4, 0LL, 16);
    v18 = v30;
    v11 = Addr;
    v19 = __ROR2__(v17, 8);
LABEL_32:
    v11->u.Word[v18] = v19;
  }
  if ( v10 )
  {
    v20 = (char *)v11 + 2 * v10;
    memmove((char *)&v11[1] + 2 * (v10 - v7), v20, 2LL * (v7 - v10));
    memset_thunk_772440563353939046(v20, 0, 2LL * (8 - v7));
  }
  return 0;
}
