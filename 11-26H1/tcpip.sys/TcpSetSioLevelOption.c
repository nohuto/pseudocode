/*
 * XREFs of TcpSetSioLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     TcpConvertCwndLevelToCwnd
 */

__int64 __fastcall TcpSetSioLevelOption(
        __int64 a1,
        unsigned int a2,
        char *a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char *a7)
{
  char v7; // r10
  int v9; // r9d
  char v11; // cl
  int v12; // edx
  int v13; // eax
  char v14; // cl
  unsigned int v15; // ecx
  __int16 v16; // cx
  char v17; // r9
  unsigned __int16 v18; // ax
  __int16 v19; // ax
  char v20; // al
  bool v21; // zf
  char v22; // al
  char v23; // cl
  char v24; // al
  unsigned int v25; // eax
  __int16 v26; // dx
  char v27; // al
  unsigned int v28; // eax
  __int16 v29; // ax
  __int64 v30; // r11
  char v31; // dl
  char v32; // r8
  unsigned int v33; // ecx
  unsigned int v34; // edx
  unsigned __int8 v35; // cl
  char v36; // al
  unsigned __int8 v37; // r10
  char v38; // al
  char v39; // cl
  char v40; // cl

  v7 = 0;
  if ( a2 == -671088601 )
  {
    goto LABEL_2;
  }
  if ( a2 > 0x98000014 )
  {
    switch ( a2 )
    {
      case 0x980000E6:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v15 = *(_DWORD *)a3;
        v7 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
        if ( !*(_DWORD *)a3 )
        {
          *(_BYTE *)(a1 + 30) = 0;
          goto LABEL_2;
        }
        if ( v15 <= 0x40 && ((v15 - 1) & v15) == 0 )
        {
          *(_BYTE *)(a1 + 30) = v15;
          goto LABEL_2;
        }
        return 3221225485LL;
      case 0x98000017:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        if ( (unsigned __int8)*a3 < 2u )
        {
          v22 = *(_BYTE *)(a1 + 36);
          if ( !*a3 )
          {
            *(_BYTE *)(a1 + 36) = v22 & 0xEF;
            goto LABEL_43;
          }
          v23 = *(_BYTE *)(a1 + 27);
          *(_BYTE *)(a1 + 36) = v22 | 0x10;
          v24 = *a3;
          *(_BYTE *)(a1 + 27) = *a3;
          v21 = v23 == v24;
          goto LABEL_35;
        }
        return 3221225485LL;
      case 0x9800012C:
        if ( a4 < 8 )
        {
          return 3221225990LL;
        }
        if ( *(_DWORD *)a3 == 1 || (v9 = -1073741637, !*(_DWORD *)a3) )
        {
          v37 = *(_BYTE *)(a1 + 35);
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v38 = v37 & 0x7F;
            v7 = v37 >> 7;
          }
          else
          {
            v38 = v37 | 0x80;
            v7 = !(v37 >> 7);
          }
          *(_BYTE *)(a1 + 35) = v38;
          v9 = 0;
        }
        if ( (*(_DWORD *)a3 & 0xFFFFFFFD) == 0 )
        {
          v25 = *((_DWORD *)a3 + 1);
          if ( v25 < 0x6020000 )
          {
            v39 = *(_BYTE *)(a1 + 32);
            if ( v25 < 0x6000000 )
            {
              v7 = (v39 & 8) == 0;
              v40 = v39 & 0xE7 | 8;
            }
            else
            {
              v7 = (v39 & 0x10) == 0;
              v40 = v39 & 0xE7 | 0x10;
            }
            *(_BYTE *)(a1 + 32) = v40;
          }
          else
          {
            *(_BYTE *)(a1 + 36) |= 8u;
          }
          goto LABEL_2;
        }
        if ( v9 < 0 )
        {
          return (unsigned int)v9;
        }
        break;
      case 0x98000016:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v28 = *(_DWORD *)a3;
        if ( TcpipIsServerSKU )
        {
          if ( v28 > 0xFE )
          {
            return 3221225485LL;
          }
        }
        else if ( v28 > 1 && v28 != 254 )
        {
          return 3221225485LL;
        }
        *(_BYTE *)(a1 + 26) = v28;
        v29 = TcpConvertCwndLevelToCwnd((unsigned __int8)v28);
        v9 = 0;
        *(_WORD *)(v30 + 22) = v29;
        v7 = v32 != v31;
        break;
      case 0x98000018:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        if ( *(int *)a3 < 3 )
        {
          v33 = *(unsigned __int8 *)(a1 + 36);
          v34 = v33 >> 5;
          v35 = (32 * *(_DWORD *)a3) | v33 & 0x1F;
          *(_BYTE *)(a1 + 36) = v35;
          if ( v35 < 0x40u )
          {
            v36 = *(_BYTE *)(a1 + 32);
            if ( (v36 & 7) == 0 )
            {
              *(_BYTE *)(a1 + 33) |= 6u;
              *(_BYTE *)(a1 + 38) |= 0x10u;
              *(_BYTE *)(a1 + 32) = v36 & 0xF8 | 4;
            }
          }
          v9 = 0;
          v7 = v35 >> 5 != v34;
          break;
        }
        return 3221225485LL;
      default:
        return (unsigned int)-1073741637;
    }
LABEL_3:
    if ( a7 )
    {
      *a7 = v7;
    }
    return (unsigned int)v9;
  }
  if ( a2 == -1744830444 )
  {
    goto LABEL_2;
  }
  if ( a2 != -1744830447 )
  {
    if ( a2 <= 0x98000011 )
    {
      switch ( a2 )
      {
        case 0x98000004:
          if ( a4 >= 0xC )
          {
            if ( *(_DWORD *)a3 == 1 )
            {
              v11 = *(_BYTE *)(a1 + 34);
              v12 = *((_DWORD *)a3 + 2);
              v13 = *((_DWORD *)a3 + 1);
              if ( (v11 & 4) == 0 || *(_DWORD *)(a1 + 4) != v13 || *(_DWORD *)(a1 + 8) != v12 )
              {
                v7 = 1;
              }
              *(_BYTE *)(a1 + 32) |= 0x40u;
              v14 = v11 | 4;
              *(_DWORD *)(a1 + 4) = v13;
              *(_DWORD *)(a1 + 8) = v12;
            }
            else
            {
              v27 = *(_BYTE *)(a1 + 34);
              v14 = v27 & 0xFB;
              v7 = (v27 & 4) != 0;
            }
            *(_BYTE *)(a1 + 34) = v14;
            goto LABEL_2;
          }
          return 3221225990LL;
        case 0x58000028u:
          goto LABEL_2;
        case 0x98000010:
          if ( !a4 )
          {
            return 3221225990LL;
          }
LABEL_2:
          v9 = 0;
          goto LABEL_3;
      }
      return (unsigned int)-1073741637;
    }
    if ( a2 != -1744830446 )
    {
      goto LABEL_2;
    }
    *(_BYTE *)(a1 + 36) |= 4u;
LABEL_43:
    v7 = 1;
    goto LABEL_2;
  }
  if ( a4 >= 4 )
  {
    v16 = *(_WORD *)(a1 + 20);
    v17 = *(_BYTE *)(a1 + 29);
    if ( a5 )
    {
      if ( a6 < 4 )
      {
        return 3221225990LL;
      }
      *(_WORD *)a5 = v16;
      *(_BYTE *)(a5 + 2) = v17;
    }
    v18 = *(_WORD *)a3;
    if ( *(_WORD *)a3 != 0xFFFF )
    {
      if ( v18 )
      {
        v26 = 300;
        if ( v18 > 0x12Cu )
        {
          v26 = 3000;
          if ( v18 < 0xBB8u )
          {
            v26 = *(_WORD *)a3;
          }
        }
        v19 = v26;
      }
      else
      {
        v19 = 1000;
      }
      *(_WORD *)a3 = v19;
      *(_WORD *)(a1 + 20) = v19;
    }
    v20 = a3[2];
    if ( v20 != -1 )
    {
      if ( v20 )
      {
        if ( v20 == -2 )
        {
          a3[2] = 0;
          v20 = 0;
        }
      }
      else
      {
        a3[2] = 4;
        v20 = 4;
      }
      *(_BYTE *)(a1 + 29) = v20;
    }
    if ( v16 != *(_WORD *)a3 )
    {
      goto LABEL_43;
    }
    v21 = v17 == a3[2];
LABEL_35:
    if ( v21 )
    {
      goto LABEL_2;
    }
    goto LABEL_43;
  }
  return 3221225990LL;
}
