/*
 * XREFs of ?Base64Decode@ATL@@YAHPEBDHPEAEPEAH@Z @ 0x18001D55C
 * Callers:
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F6BC (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::Base64Decode(const char *a1, int a2, unsigned __int8 *a3, int *a4)
{
  unsigned int v4; // r10d
  unsigned __int8 *v6; // r14
  const char *v7; // r11
  const char *v9; // rdi
  int v10; // esi
  BOOL v11; // r9d
  int v12; // r8d
  int v13; // ebx
  int i; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rcx

  v4 = 0;
  v6 = a3;
  v7 = a1;
  if ( !a4 )
    return 0LL;
  v9 = &a1[a2];
  v10 = 0;
  v11 = a3 == 0LL;
  if ( a1 < v9 )
  {
    do
    {
      if ( !*v7 )
        break;
      v12 = 0;
      v13 = 0;
      for ( i = 0; i < 4; ++i )
      {
        if ( v7 >= v9 )
          break;
        v15 = *v7;
        if ( (unsigned int)(v15 - 65) > 0x19 )
        {
          if ( (unsigned int)(v15 - 97) > 0x19 )
          {
            if ( (unsigned int)(v15 - 48) > 9 )
            {
              if ( v15 == 43 )
              {
                v16 = 62;
              }
              else
              {
                v16 = -1;
                if ( v15 == 47 )
                  v16 = 63;
              }
            }
            else
            {
              v16 = v15 + 4;
            }
          }
          else
          {
            v16 = v15 - 71;
          }
        }
        else
        {
          v16 = v15 - 65;
        }
        ++v7;
        if ( v16 == -1 )
        {
          --i;
        }
        else
        {
          v12 = v16 | (v12 << 6);
          v13 += 6;
        }
      }
      if ( !v11 )
        v11 = v10 + v13 / 8 > *a4;
      v17 = v12 << (24 - v13);
      v18 = v13 / 8;
      if ( v13 / 8 > 0 )
      {
        v19 = v18;
        v10 += v18;
        do
        {
          if ( !v11 )
            *v6++ = BYTE2(v17);
          v17 <<= 8;
          --v19;
        }
        while ( v19 );
      }
    }
    while ( v7 < v9 );
  }
  *a4 = v10;
  LOBYTE(v4) = !v11;
  return v4;
}
