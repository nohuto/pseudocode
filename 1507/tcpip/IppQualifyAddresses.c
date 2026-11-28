/*
 * XREFs of IppQualifyAddresses @ 0x1C00720C8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDetermineLinkLocalScopeId @ 0x1C016C8A4 (IppDetermineLinkLocalScopeId.c)
 *     Ipv6SitePrefixMatch @ 0x1C016CE90 (Ipv6SitePrefixMatch.c)
 */

char __fastcall IppQualifyAddresses(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rbp
  int v6; // edi
  char v7; // r15
  char v8; // r10
  int v9; // ebx
  __int64 v10; // r12
  unsigned int v11; // r11d
  __int64 v12; // r9
  _DWORD *v14; // rsi
  _BYTE *v15; // r14
  _DWORD *v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  char v19; // cl
  unsigned int v20; // esi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v4 = &retaddr;
  v5 = *a2;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = a1;
  v14 = a2;
  if ( (_DWORD)v5 )
  {
    v15 = (_BYTE *)(a3 + 8);
    v4 = (_UNKNOWN **)(a3 + 8);
    do
    {
      if ( *(_BYTE *)v4 == 0xFE )
      {
        v19 = *((_BYTE *)v4 + 1) & 0xC0;
        if ( v19 == -64 )
        {
          if ( !*((_DWORD *)v4 + 4) )
            v8 = 1;
        }
        else if ( v19 == (char)0x80 && !*((_DWORD *)v4 + 4) )
        {
          v7 = 1;
        }
      }
      if ( v8 && v7 )
        break;
      ++v11;
      v4 = (_UNKNOWN **)((char *)v4 + 28);
    }
    while ( v11 < (unsigned int)v5 );
    if ( !v8 )
      goto LABEL_7;
    v20 = 0;
    while ( 1 )
    {
      LODWORD(v4) = *v15 & 0xF0;
      if ( (*v15 & 0xF0) != 0 && (_DWORD)v4 != 240 )
      {
        LODWORD(v4) = Ipv6SitePrefixMatch(v12, v15);
        if ( (_DWORD)v4 )
        {
          if ( v9 )
          {
            if ( v9 != (_DWORD)v4 )
            {
              v9 = 0;
LABEL_33:
              v12 = a1;
              v14 = a2;
LABEL_7:
              if ( v7 )
              {
                LODWORD(v4) = IppDetermineLinkLocalScopeId(v12, (unsigned int)*v14, a3);
                v6 = (int)v4;
              }
              v16 = (_DWORD *)(a4 + 4);
              v17 = v5;
              v18 = a3 + 8;
LABEL_10:
              if ( !*(_DWORD *)(v18 + 16) && *(_BYTE *)v18 == 0xFE )
              {
                LOBYTE(v4) = *(_BYTE *)(v18 + 1) & 0xC0;
                if ( (_BYTE)v4 == 0x80 )
                {
                  if ( v6 )
                  {
                    *(_DWORD *)(v18 + 16) = v6;
                    goto LABEL_12;
                  }
                }
                else
                {
                  if ( (_BYTE)v4 != 0xC0 )
                    goto LABEL_12;
                  if ( v9 )
                  {
                    *(_DWORD *)(v18 + 16) = v9;
                    goto LABEL_12;
                  }
                }
              }
              else
              {
LABEL_12:
                if ( a4 )
                {
                  LODWORD(v4) = *v16;
                  *(_DWORD *)(a4 + 12 * v10 + 4) = *v16;
                  v10 = (unsigned int)(v10 + 1);
                }
              }
              v18 += 28LL;
              v16 += 3;
              if ( !--v17 )
                break;
              goto LABEL_10;
            }
          }
          else
          {
            v9 = (int)v4;
          }
        }
        v12 = a1;
      }
      ++v20;
      v15 += 28;
      if ( v20 >= (unsigned int)v5 )
        goto LABEL_33;
    }
  }
  *v14 = v10;
  return (char)v4;
}
