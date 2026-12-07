/*
 * XREFs of RtlIpv6AddressToStringW
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlIpv6AddressToStringExW
 * Callees:
 *     swprintf_s
 */

PWSTR __stdcall RtlIpv6AddressToStringW(const struct in6_addr *Addr, PWSTR S)
{
  wchar_t *v2; // r14
  __int64 v4; // r9
  signed int v5; // ebp
  signed int v6; // esi
  PWSTR v7; // r12
  signed int v8; // r15d
  signed int v9; // ecx
  signed int v10; // r8d
  signed int i; // ebx
  int v12; // eax
  signed int v14; // eax
  int v15; // edx
  int v16; // ecx
  signed int v17; // eax
  USHORT v18; // r8
  USHORT v19; // ax
  USHORT v20; // cx
  const char *v21; // r9

  v2 = S;
  if ( *(_DWORD *)Addr->u.Byte )
  {
    goto LABEL_2;
  }
  if ( Addr->u.Word[2] )
  {
    goto LABEL_2;
  }
  if ( Addr->u.Word[3] )
  {
    goto LABEL_2;
  }
  v18 = Addr->u.Word[6];
  if ( !v18 )
  {
    goto LABEL_2;
  }
  v19 = Addr->u.Word[4];
  if ( v19 )
  {
    if ( v19 == 0xFFFF && !Addr->u.Word[5] )
    {
      return &S[swprintf_s(
                  S,
                  0x2EuLL,
                  L"::ffff:0:%u.%u.%u.%u",
                  (unsigned __int8)v18,
                  HIBYTE(v18),
                  Addr->u.Byte[14],
                  Addr->u.Byte[15])];
    }
    goto LABEL_2;
  }
  v20 = Addr->u.Word[5];
  if ( ((v20 + 1) & 0xFFFE) != 0 )
  {
LABEL_2:
    v4 = 0LL;
    v5 = 0;
    v6 = 8;
    v7 = S + 46;
    v8 = 0;
    if ( (Addr->u.Word[4] & 0xFFFD) == 0 && Addr->u.Word[5] == 0xFE5E )
    {
      v6 = 6;
    }
    v9 = 0;
    do
    {
      v10 = v9 + 1;
      if ( Addr->u.Word[v9] )
      {
        v4 = (unsigned int)v10;
      }
      else
      {
        v14 = v4;
        v15 = v9 - v4 + 1;
        v16 = v8 - v5;
        if ( v15 <= v8 - v5 )
        {
          v14 = v5;
        }
        v5 = v14;
        v17 = v10;
        if ( v15 <= v16 )
        {
          v17 = v8;
        }
        v8 = v17;
      }
      v9 = v10;
    }
    while ( v10 < v6 );
    if ( v8 - v5 <= 1 )
    {
      v8 = 0;
      v5 = 0;
    }
    for ( i = 0; i < v6; ++i )
    {
      if ( i >= v8 || v5 > i )
      {
        if ( i && i != v8 )
        {
          v2 += swprintf_s(v2, v7 - v2, L":", v4);
        }
        v12 = swprintf_s(v2, v7 - v2, L"%x", (unsigned __int16)__ROR2__(Addr->u.Word[i], 8));
      }
      else
      {
        v12 = swprintf_s(v2, v7 - v2, L"::", v4);
        i = v8 - 1;
      }
      v2 += v12;
    }
    if ( (unsigned int)v6 < 8 )
    {
      v2 += swprintf_s(
              v2,
              v7 - v2,
              L":%u.%u.%u.%u",
              Addr->u.Byte[12],
              Addr->u.Byte[13],
              Addr->u.Byte[14],
              Addr->u.Byte[15]);
    }
    return v2;
  }
  v21 = (const char *)&Flags;
  if ( v20 )
  {
    v21 = "ffff:";
  }
  return &S[swprintf_s(
              S,
              0x2EuLL,
              L"::%hs%u.%u.%u.%u",
              v21,
              (unsigned __int8)v18,
              HIBYTE(v18),
              Addr->u.Byte[14],
              Addr->u.Byte[15])];
}
