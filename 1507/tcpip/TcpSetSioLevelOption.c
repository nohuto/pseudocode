/*
 * XREFs of TcpSetSioLevelOption @ 0x1C0071500
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009D3DC (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSioLevelOption(__int64 a1, unsigned int a2, char *a3, unsigned __int64 a4, char *a5)
{
  char v7; // r11
  char v8; // al
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  unsigned int v13; // eax
  char v14; // cl
  char v15; // al
  __int16 v16; // dx
  char v17; // cl
  char v18; // al
  char v19; // r8
  int v20; // ecx
  char v21; // al
  bool v22; // zf
  unsigned __int8 v23; // al
  char v24; // al
  char v25; // r11
  char v26; // al
  unsigned int v27; // ecx
  int v28; // ecx
  char v29; // dl

  v7 = 0;
  if ( a2 > 0x98000016 )
  {
    if ( a2 != -1744830441 )
    {
      if ( a2 == -1744830440 )
      {
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v28 = *(_BYTE *)(a1 + 36) & 7;
        if ( *(int *)a3 < 3 )
        {
          *(_BYTE *)(a1 + 36) ^= (*(_DWORD *)a3 ^ *(_BYTE *)(a1 + 36)) & 7;
          v29 = *(_BYTE *)(a1 + 36);
          if ( (v29 & 7u) < 2 )
            *(_BYTE *)(a1 + 32) |= 0x18u;
          v22 = (v29 & 7) == v28;
          goto LABEL_63;
        }
        return (unsigned int)-1073741811;
      }
      if ( a2 == -1744830234 )
      {
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v27 = *(_DWORD *)a3;
        v7 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
        if ( !*(_DWORD *)a3 )
        {
          *(_BYTE *)(a1 + 30) = 0;
          goto LABEL_10;
        }
        if ( v27 <= 0x40 && ((v27 - 1) & v27) == 0 )
        {
          *(_BYTE *)(a1 + 30) = v27;
          goto LABEL_10;
        }
        return (unsigned int)-1073741811;
      }
      if ( a2 != -1744830164 )
        return (unsigned int)-1073741637;
      if ( a4 < 8 )
        return (unsigned int)-1073741306;
      v11 = -1073741637;
      if ( *(_DWORD *)a3 <= 1u )
      {
        v23 = *(_BYTE *)(a1 + 34);
        v7 = v23 >> 7;
        if ( *((_DWORD *)a3 + 1) < 0x6000000u )
        {
          v24 = v23 & 0x7F;
        }
        else
        {
          v7 = *(_BYTE *)(a1 + 34) >> 7 == 0;
          v24 = v23 | 0x80;
        }
        *(_BYTE *)(a1 + 34) = v24;
        v11 = 0;
      }
      if ( (*(_DWORD *)a3 & 0xFFFFFFFD) != 0 )
      {
LABEL_24:
        if ( v11 < 0 )
          return (unsigned int)v11;
        goto LABEL_11;
      }
      v13 = *((_DWORD *)a3 + 1);
      if ( v13 < 0x6020000 )
      {
        if ( v13 < 0x6000000 )
        {
          v25 = *(_BYTE *)(a1 + 31);
          v26 = v25 & 0xEF;
          v7 = (v25 & 8) == 0;
          *(_BYTE *)(a1 + 31) = v26 | 8;
        }
        else
        {
          v7 = (*(_BYTE *)(a1 + 31) & 0x18u) < 0x10;
          *(_BYTE *)(a1 + 31) = *(_BYTE *)(a1 + 31) & 0xE7 | 0x10;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 35) |= 0x40u;
      }
LABEL_23:
      v11 = 0;
      goto LABEL_24;
    }
    if ( !a4 )
      return (unsigned int)-1073741306;
    if ( (unsigned __int8)*a3 >= 2u )
      return (unsigned int)-1073741811;
    v14 = *(_BYTE *)(a1 + 27);
    v7 = 0;
    if ( *a3 )
    {
      *(_BYTE *)(a1 + 35) |= 0x80u;
      v15 = *a3;
      *(_BYTE *)(a1 + 27) = *a3;
      if ( v14 == v15 )
        goto LABEL_23;
    }
    else
    {
      *(_BYTE *)(a1 + 35) &= ~0x80u;
    }
    v7 = 1;
    goto LABEL_23;
  }
  switch ( a2 )
  {
    case 0x98000016:
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v20 = *(unsigned __int8 *)(a1 + 26);
      if ( *(_DWORD *)a3 <= 1u )
      {
        v21 = *a3;
        *(_BYTE *)(a1 + 26) = *a3;
        if ( v21 == 1 )
          *(_WORD *)(a1 + 22) = 10;
        v22 = v20 == *(unsigned __int8 *)(a1 + 26);
LABEL_63:
        v7 = !v22;
        goto LABEL_10;
      }
      return (unsigned int)-1073741811;
    case 0x98000004:
      if ( a4 >= 0xC )
      {
        if ( *(_DWORD *)a3 == 1 )
        {
          v8 = *(_BYTE *)(a1 + 33);
          v9 = *((_DWORD *)a3 + 2);
          v10 = *((_DWORD *)a3 + 1);
          if ( (v8 & 8) == 0 || *(_DWORD *)(a1 + 4) != v10 || *(_DWORD *)(a1 + 8) != v9 )
            v7 = 1;
          *(_DWORD *)(a1 + 4) = v10;
          *(_BYTE *)(a1 + 32) |= 1u;
          *(_BYTE *)(a1 + 33) = v8 | 8;
          *(_DWORD *)(a1 + 8) = v9;
        }
        else
        {
          v7 = (*(_BYTE *)(a1 + 33) & 8) != 0;
          *(_BYTE *)(a1 + 33) &= ~8u;
        }
        goto LABEL_10;
      }
      return (unsigned int)-1073741306;
    case 0x98000011:
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v16 = *(_WORD *)(a1 + 20);
      v17 = *(_BYTE *)(a1 + 29);
      if ( *(_WORD *)a3 != 0xFFFF )
      {
        if ( !*(_WORD *)a3 )
          *(_WORD *)a3 = 3000;
        *(_WORD *)(a1 + 20) = *(_WORD *)a3;
      }
      v18 = a3[2];
      if ( v18 != -1 )
      {
        if ( !v18 )
          a3[2] = 2;
        *(_BYTE *)(a1 + 29) = a3[2];
      }
      if ( v16 == *(_WORD *)a3 )
      {
        v7 = 0;
        if ( v17 == a3[2] )
          goto LABEL_10;
      }
      goto LABEL_44;
    case 0x98000010:
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (*(_BYTE *)(a1 + 33) & 0x13) == 0 )
      {
        v19 = *(_BYTE *)(a1 + 35);
        v7 = (((unsigned __int8)~v19 >> 2) & 1) != (*a3 == 0);
        *(_BYTE *)(a1 + 35) = v19 ^ (v19 ^ (4 * (*a3 != 0))) & 4;
        goto LABEL_10;
      }
      return (unsigned int)-1073741637;
  }
  if ( a2 != -1744830446 )
  {
    if ( a2 + 1744830445 <= 1 )
      goto LABEL_10;
    return (unsigned int)-1073741637;
  }
  *(_BYTE *)(a1 + 35) |= 0x20u;
LABEL_44:
  v7 = 1;
LABEL_10:
  v11 = 0;
LABEL_11:
  if ( a5 )
    *a5 = v7;
  return (unsigned int)v11;
}
