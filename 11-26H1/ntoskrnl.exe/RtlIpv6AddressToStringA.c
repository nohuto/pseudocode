/*
 * XREFs of RtlIpv6AddressToStringA
 * Callers:
 *     RtlIpv6AddressToStringExA
 * Callees:
 *     sprintf_s
 */

PSTR __stdcall RtlIpv6AddressToStringA(const struct in6_addr *Addr, PSTR S)
{
  char *v2; // rdi
  PSTR v4; // r12
  signed int v5; // ebp
  signed int v6; // r14d
  signed int v7; // r15d
  __int64 v8; // r9
  signed int v9; // ecx
  signed int v10; // r8d
  signed int i; // esi
  int v12; // eax
  signed int v14; // eax
  int v15; // edx
  int v16; // ecx
  signed int v17; // eax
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
        v21 = sprintf_s(
                S,
                0x2EuLL,
                "::ffff:0:%u.%u.%u.%u",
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
        v21 = sprintf_s(
                S,
                0x2EuLL,
                "::%hs%u.%u.%u.%u",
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
      v14 = v8;
      v15 = v9 - v8 + 1;
      v16 = v6 - v7;
      if ( v15 <= v6 - v7 )
      {
        v14 = v7;
      }
      v7 = v14;
      v17 = v10;
      if ( v15 <= v16 )
      {
        v17 = v6;
      }
      v6 = v17;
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
        v2 += sprintf_s(v2, v4 - v2, ":", v8);
      }
      v12 = sprintf_s(v2, v4 - v2, "%x", (unsigned __int16)__ROR2__(Addr->u.Word[i], 8));
    }
    else
    {
      v12 = sprintf_s(v2, v4 - v2, "::", v8);
      i = v6 - 1;
    }
    v2 += v12;
  }
  if ( (unsigned int)v5 < 8 )
  {
    v2 += sprintf_s(v2, v4 - v2, ":%u.%u.%u.%u", Addr->u.Byte[12], Addr->u.Byte[13], Addr->u.Byte[14], Addr->u.Byte[15]);
  }
  return v2;
}
