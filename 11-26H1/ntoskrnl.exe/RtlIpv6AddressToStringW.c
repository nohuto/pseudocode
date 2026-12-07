/*
 * XREFs of RtlIpv6AddressToStringW
 * Callers:
 *     AdtpBuildIPv6Strings
 *     RtlIpv6AddressToStringExW
 * Callees:
 *     swprintf_s
 */

PWSTR __stdcall RtlIpv6AddressToStringW(const struct in6_addr *Addr, PWSTR S)
{
  wchar_t *v2; // rdi
  PWSTR v4; // r15
  signed int v5; // ebp
  signed int v6; // r14d
  signed int v7; // r12d
  __int64 v8; // r9
  signed int v9; // ecx
  signed int v10; // r8d
  signed int v11; // eax
  int v12; // edx
  int v13; // ecx
  signed int v14; // eax
  signed int i; // esi
  int v16; // eax
  USHORT v18; // ax
  USHORT v19; // cx
  const char *v20; // r9
  int v21; // eax

  v2 = S;
  if ( !*(_DWORD *)Addr->u.Byte && !Addr->u.Word[2] && !Addr->u.Word[3] && Addr->u.Word[6] )
  {
    v18 = Addr->u.Word[4];
    if ( v18 )
    {
      if ( v18 == 0xFFFF && !Addr->u.Word[5] )
      {
        v21 = swprintf_s(
                S,
                0x2EuLL,
                L"::ffff:0:%u.%u.%u.%u",
                Addr->u.Byte[12],
                Addr->u.Byte[13],
                Addr->u.Byte[14],
                Addr->u.Byte[15]);
        return &v2[v21];
      }
    }
    else
    {
      v19 = Addr->u.Word[5];
      if ( ((v19 + 1) & 0xFFFE) == 0 )
      {
        v20 = &File;
        if ( v19 )
        {
          v20 = "ffff:";
        }
        v21 = swprintf_s(
                S,
                0x2EuLL,
                L"::%hs%u.%u.%u.%u",
                v20,
                Addr->u.Byte[12],
                Addr->u.Byte[13],
                Addr->u.Byte[14],
                Addr->u.Byte[15]);
        return &v2[v21];
      }
    }
  }
  v4 = S + 46;
  v5 = 8;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( (Addr->u.Word[4] & 0xFFFD) == 0 && Addr->u.Word[5] == 0xFE5E )
  {
    v5 = 6;
  }
  v9 = 0;
  do
  {
    v10 = v9 + 1;
    if ( Addr->u.Word[v9] )
    {
      v8 = (unsigned int)v10;
    }
    else
    {
      v11 = v8;
      v12 = v9 - v8 + 1;
      v13 = v6 - v7;
      if ( v12 <= v6 - v7 )
      {
        v11 = v7;
      }
      v7 = v11;
      v14 = v10;
      if ( v12 <= v13 )
      {
        v14 = v6;
      }
      v6 = v14;
    }
    v9 = v10;
  }
  while ( v10 < v5 );
  if ( v6 - v7 <= 1 )
  {
    v6 = 0;
    v7 = 0;
  }
  for ( i = 0; i < v5; ++i )
  {
    if ( i >= v6 || v7 > i )
    {
      if ( i && i != v6 )
      {
        v2 += swprintf_s(v2, v4 - v2, L":");
      }
      v16 = swprintf_s(v2, v4 - v2, L"%x", (unsigned __int16)__ROR2__(Addr->u.Word[i], 8));
    }
    else
    {
      v16 = swprintf_s(v2, v4 - v2, L"::", v8);
      i = v6 - 1;
    }
    v2 += v16;
  }
  if ( (unsigned int)v5 < 8 )
  {
    v2 += swprintf_s(
            v2,
            v4 - v2,
            L":%u.%u.%u.%u",
            Addr->u.Byte[12],
            Addr->u.Byte[13],
            Addr->u.Byte[14],
            Addr->u.Byte[15]);
  }
  return v2;
}
