/*
 * XREFs of RtlIpv6StringToAddressW
 * Callers:
 *     RtlIpv6StringToAddressExW
 * Callees:
 *     iswctype
 *     memmove
 *     memset_0
 *     wcstol
 */

NTSTATUS __stdcall RtlIpv6StringToAddressW(PCWSTR S, PCWSTR *Terminator, struct in6_addr *Addr)
{
  PCWSTR v3; // rax
  char v4; // r10
  int v5; // r15d
  const wchar_t *v6; // r12
  char v7; // r13
  unsigned int v8; // edi
  unsigned int v9; // r14d
  unsigned int v10; // esi
  unsigned int v11; // ebp
  unsigned int v12; // r9d
  wint_t v13; // bx
  int v15; // eax
  __int16 v16; // ax
  struct in6_addr *v17; // rcx
  char *v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // eax
  char v22; // [rsp+20h] [rbp-58h]
  PCWSTR v23; // [rsp+80h] [rbp+8h]
  struct in6_addr *v25; // [rsp+90h] [rbp+18h]
  unsigned int v26; // [rsp+98h] [rbp+20h]

  v25 = Addr;
  v23 = S;
  v3 = S;
  v4 = 0;
  v26 = 0;
  v22 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *v3;
    if ( !*v3 )
    {
      break;
    }
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        goto LABEL_11;
      }
      if ( v13 < 0x80u )
      {
        if ( iswctype(v13, 4u) )
        {
          ++v10;
LABEL_8:
          v12 = v26;
          Addr = v25;
          goto LABEL_9;
        }
        if ( iswctype(v13, 0x80u) )
        {
          ++v10;
          if ( v9 )
          {
            break;
          }
          v7 = 1;
          goto LABEL_8;
        }
        Addr = v25;
        v12 = v26;
        v4 = v22;
      }
      if ( v13 == 58 )
      {
        if ( v9 || v8 > 6 && !v4 || v8 > 7 )
        {
          break;
        }
        if ( v23[1] == 58 )
        {
          if ( v11 )
          {
            break;
          }
          ++v23;
          v11 = v8 + 1;
          v15 = 2;
          v5 = 2;
        }
        else
        {
          v5 = 0;
          v15 = 1;
        }
        v8 += v15;
      }
      else
      {
        if ( v13 != 46 || v7 || v9 > 2 || v8 > 6 && !v4 || v8 > 7 )
        {
          break;
        }
        ++v9;
        v5 = 0;
      }
    }
    else
    {
      if ( v13 != 58 )
      {
LABEL_11:
        if ( v8 > 7 && (v8 > 8 || !v4) || v13 >= 0x80u )
        {
          break;
        }
        if ( iswctype(v13, 4u) )
        {
          v7 = 0;
        }
        else
        {
          if ( !iswctype(v13, 0x80u) || v9 )
          {
            break;
          }
          v7 = 1;
        }
        v6 = v23;
        v10 = 1;
        v5 = 1;
        goto LABEL_8;
      }
      if ( v9 || v8 || v23[1] != 58 )
      {
        break;
      }
      v19 = v12;
      v8 = 2;
      if ( !v12 )
      {
        v4 = 1;
      }
      ++v23;
      ++v12;
      v22 = v4;
      v26 = v12;
      v11 = 1;
      Addr->u.Word[v19] = 0;
      v5 = 2;
    }
    if ( v6 )
    {
      if ( v9 )
      {
        if ( v10 > 3 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v20 = wcstol(v6, 0LL, 10);
        if ( v20 > 0xFF )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v12 = v26;
        Addr = v25;
        v25->u.Byte[2 * v26 - 1 + v9] = v20;
      }
      else
      {
        if ( v10 > 4 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v16 = wcstol(v6, 0LL, 16);
        Addr = v25;
        v25->u.Word[v26] = __ROR2__(v16, 8);
        v12 = ++v26;
      }
    }
LABEL_9:
    v4 = v22;
    v3 = ++v23;
  }
  *Terminator = v23;
  if ( v9 )
  {
    if ( v9 == 3 )
    {
      ++v8;
      goto LABEL_16;
    }
    return STATUS_INVALID_PARAMETER;
  }
LABEL_16:
  if ( !v11 && v8 != 7 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v5 != 1 )
  {
    if ( v5 == 2 )
    {
      v25->u.Word[v26] = 0;
      goto LABEL_46;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( v9 )
  {
    if ( v10 > 3 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v21 = wcstol(v6, 0LL, 10);
    if ( v21 > 0xFF )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v17 = v25;
    v25->u.Byte[2 * v26 + v9] = v21;
  }
  else
  {
    if ( v10 > 4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v25->u.Word[v26] = __ROR2__(wcstol(v6, 0LL, 16), 8);
LABEL_46:
    v17 = v25;
  }
  if ( v11 )
  {
    v18 = (char *)v17 + 2 * v11;
    memmove((char *)&v17[1] + 2 * (v11 - v8), v18, 2LL * (v8 - v11));
    memset_0(v18, 0, 2LL * (8 - v8));
  }
  return 0;
}
