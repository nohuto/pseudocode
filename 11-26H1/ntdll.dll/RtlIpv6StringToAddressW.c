/*
 * XREFs of RtlIpv6StringToAddressW
 * Callers:
 *     RtlIpv6StringToAddressExW
 * Callees:
 *     iswctype
 *     memmove
 *     memset$thunk$772440563353939046
 *     wcstol
 */

LONG __stdcall RtlIpv6StringToAddressW(PCWSTR S, PCWSTR *Terminator, struct in6_addr *Addr)
{
  const wchar_t *v3; // r9
  char v4; // al
  char v6; // cl
  int v7; // r14d
  unsigned int v8; // ebp
  unsigned int v9; // r15d
  unsigned int v10; // r13d
  unsigned int v11; // ebx
  int v13; // r8d
  WCHAR v14; // di
  int v15; // eax
  USHORT v16; // ax
  unsigned int v18; // eax
  unsigned int v19; // eax
  char v20; // [rsp+20h] [rbp-48h]
  wchar_t *String; // [rsp+28h] [rbp-40h]
  char v22; // [rsp+70h] [rbp+8h]
  int v24; // [rsp+88h] [rbp+20h]

  v3 = 0LL;
  v4 = 0;
  String = 0LL;
  v6 = 0;
  v22 = 0;
  v7 = 0;
  v20 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v24 = 0;
  while ( 1 )
  {
    v14 = *S;
    if ( !*S )
    {
      break;
    }
    if ( v7 == 1 )
    {
      if ( v14 < 0x80u )
      {
        if ( iswctype(v14, 4u) )
        {
          ++v10;
          goto LABEL_53;
        }
        if ( iswctype(v14, 0x80u) )
        {
          ++v10;
          if ( v9 )
          {
            break;
          }
          v22 = 1;
          goto LABEL_53;
        }
        v4 = v22;
        v3 = String;
        v6 = v20;
      }
      if ( v14 == 58 )
      {
        if ( v9 || v8 > 6 && !v6 || v8 > 7 )
        {
          break;
        }
        if ( S[1] == 58 )
        {
          if ( v11 )
          {
            break;
          }
          v15 = 2;
          v11 = v8 + 1;
          v7 = 2;
          ++S;
        }
        else
        {
          v7 = 0;
          v15 = 1;
        }
        v8 += v15;
      }
      else
      {
        if ( v14 != 46 || v4 || v9 > 2 || v8 > 6 && !v6 || v8 > 7 )
        {
          break;
        }
        ++v9;
        v7 = 0;
      }
LABEL_36:
      if ( !v3 )
      {
        goto LABEL_54;
      }
      if ( v9 )
      {
        if ( v10 > 3 )
        {
          return -1073741811;
        }
        v18 = wcstol(v3, 0LL, 10);
        if ( v18 > 0xFF )
        {
          return -1073741811;
        }
        Addr->u.Byte[2 * v24 - 1 + v9] = v18;
      }
      else
      {
        if ( v10 > 4 )
        {
          return -1073741811;
        }
        Addr->u.Word[v24++] = __ROR2__(wcstol(v3, 0LL, 16), 8);
      }
LABEL_53:
      v3 = String;
LABEL_54:
      v4 = v22;
      ++S;
      v13 = v24;
      v6 = v20;
    }
    else
    {
      if ( !v7 && v14 == 58 )
      {
        if ( v9 || v8 || S[1] != 58 )
        {
          break;
        }
        v8 = 2;
        v11 = 1;
        if ( !v13 )
        {
          v6 = 1;
        }
        v7 = 2;
        v20 = v6;
        v24 = v13 + 1;
        ++S;
        Addr->u.Word[v13] = 0;
        goto LABEL_36;
      }
      if ( v8 > 7 && (v8 > 8 || !v6) || v14 >= 0x80u )
      {
        break;
      }
      if ( iswctype(v14, 4u) )
      {
        v22 = 0;
      }
      else
      {
        if ( !iswctype(v14, 0x80u) || v9 )
        {
          break;
        }
        v22 = 1;
      }
      v4 = v22;
      v7 = 1;
      v13 = v24;
      v3 = S;
      v6 = v20;
      v10 = 1;
      String = (wchar_t *)S++;
    }
  }
  *Terminator = S;
  if ( v9 )
  {
    if ( v9 == 3 )
    {
      ++v8;
      goto LABEL_20;
    }
    return -1073741811;
  }
LABEL_20:
  if ( !v11 && v8 != 7 )
  {
    return -1073741811;
  }
  if ( v7 != 1 )
  {
    if ( v7 != 2 )
    {
      return -1073741811;
    }
    v16 = 0;
    goto LABEL_25;
  }
  if ( v9 )
  {
    if ( v10 > 3 )
    {
      return -1073741811;
    }
    v19 = wcstol(String, 0LL, 10);
    if ( v19 > 0xFF )
    {
      return -1073741811;
    }
    Addr->u.Byte[2 * v24 + v9] = v19;
  }
  else
  {
    if ( v10 > 4 )
    {
      return -1073741811;
    }
    v16 = __ROR2__(wcstol(String, 0LL, 16), 8);
LABEL_25:
    Addr->u.Word[v24] = v16;
  }
  if ( v11 )
  {
    memmove((char *)&Addr[1] + 2 * (v11 - v8), (char *)Addr + 2 * v11, 2LL * (v8 - v11));
    memset_thunk_772440563353939046((char *)Addr + 2 * v11, 0, 2LL * (8 - v8));
  }
  return 0;
}
