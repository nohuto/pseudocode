/*
 * XREFs of TcpSetTcpLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(__int64 a1, int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  char v6; // r9
  char v7; // r8
  __int64 result; // rax
  char v9; // cl
  int v10; // edx
  bool v11; // zf
  int v12; // ecx
  bool v13; // bl
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  char v20; // r9
  char v21; // r8
  int v22; // eax
  char v23; // r8
  unsigned __int8 v24; // r9
  char v25; // r8
  char v26; // r9
  char v27; // r8
  char v28; // r9
  char v29; // r8
  char v30; // al
  char v31; // r9
  char v32; // r8
  unsigned int v33; // ecx
  char v34; // dl
  char v35; // cl
  int v36; // r8d
  int v37; // edx
  char v38; // r9

  if ( a2 == 1 )
  {
    if ( !a4 )
    {
      return 3221225990LL;
    }
    v6 = *(_BYTE *)(a1 + 33);
    v7 = *a3;
    result = 0LL;
    v9 = v6 & 0xDF | (v7 != 0 ? 0x20 : 0);
    v10 = v7 == 0;
    v11 = (v6 & 0x20) == 0;
LABEL_4:
    *(_BYTE *)(a1 + 33) = v9;
LABEL_5:
    v12 = v11;
LABEL_6:
    v13 = v12 != v10;
  }
  else
  {
    v13 = 0;
    switch ( a2 )
    {
      case 2:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v35 = *a3;
        v36 = !(*(_BYTE *)(a1 + 34) & 1);
        result = 0LL;
        v37 = v35 == 0;
        v13 = v36 != v37;
        v38 = (v35 != 0) | *(_BYTE *)(a1 + 34) & 0xFE;
        *(_BYTE *)(a1 + 34) = v38;
        if ( v36 != v37 && (v38 & 1) != 0 )
        {
          *(_BYTE *)(a1 + 33) |= 0x80u;
          *(_BYTE *)(a1 + 32) |= 0x20u;
        }
        break;
      case 3:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v14 = *(_DWORD *)a3;
        if ( !*(_DWORD *)a3 )
        {
          return 3221225485LL;
        }
        if ( v14 > 0x418937 )
        {
          v15 = -1;
        }
        else
        {
          v15 = 1000 * v14;
        }
        v11 = *(_DWORD *)(a1 + 4) == v15;
        *(_DWORD *)(a1 + 4) = v15;
        v13 = !v11;
        *(_BYTE *)(a1 + 32) |= 0x40u;
        result = 0LL;
        break;
      case 5:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v19 = -1;
        if ( *(_DWORD *)a3 != -1 )
        {
          v19 = 1000 * *(_DWORD *)a3;
        }
        v11 = *(_DWORD *)(a1 + 12) == v19;
        *(_DWORD *)(a1 + 12) = v19;
        v13 = !v11;
        goto LABEL_29;
      case 6:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v23 = *a3;
        v24 = *(_BYTE *)(a1 + 33);
        *(_BYTE *)(a1 + 32) |= 0x20u;
        *(_BYTE *)(a1 + 33) = (v23 != 0 ? 0x80 : 0) | v24 & 0x7F;
        result = 0LL;
        v10 = v23 == 0;
        v12 = !(v24 >> 7);
        goto LABEL_6;
      case 7:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v25 = *a3;
        result = 0LL;
        v9 = *(_BYTE *)(a1 + 33) & 0xBF | (v25 != 0 ? 0x40 : 0);
        v10 = v25 == 0;
        v11 = (*(_BYTE *)(a1 + 33) & 0x40) == 0;
        goto LABEL_4;
      case 9:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v26 = *(_BYTE *)(a1 + 35);
        v27 = *a3;
        result = 0LL;
        *(_BYTE *)(a1 + 35) = v26 & 0xF7 | (v27 != 0 ? 8 : 0);
        v10 = v27 == 0;
        v11 = (v26 & 8) == 0;
        goto LABEL_5;
      case 10:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v28 = *(_BYTE *)(a1 + 33);
        v29 = *a3;
        v30 = 2;
        if ( v29 )
        {
          v30 = 6;
        }
        *(_BYTE *)(a1 + 33) = v28 & 0xFB | v30;
        result = 0LL;
        v10 = v29 == 0;
        v11 = (v28 & 4) == 0;
        goto LABEL_5;
      case 12:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v33 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 > 6u )
        {
          return 3221225711LL;
        }
        v34 = *(_BYTE *)(a1 + 32);
        if ( (v34 & 7) == (_BYTE)v33 || (v13 = 1, *(_BYTE *)(a1 + 32) = v34 ^ (v34 ^ v33) & 7, (v33 & 7) != 4) )
        {
LABEL_29:
          result = 0LL;
        }
        else
        {
          *(_BYTE *)(a1 + 33) |= 6u;
          *(_BYTE *)(a1 + 38) |= 0x10u;
          result = 0LL;
        }
        break;
      case 13:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v31 = *(_BYTE *)(a1 + 35);
        v32 = *a3;
        result = 0LL;
        *(_BYTE *)(a1 + 35) = v31 & 0xEF | (v32 != 0 ? 0x10 : 0);
        v10 = v32 == 0;
        v11 = (v31 & 0x10) == 0;
        goto LABEL_5;
      case 14:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v22 = -1;
        if ( *(_DWORD *)a3 == -1 )
        {
          goto LABEL_57;
        }
        if ( *(_DWORD *)a3 < 0x14u )
        {
          return 3221225485LL;
        }
        v22 = *(_DWORD *)a3;
LABEL_57:
        v11 = *(_DWORD *)(a1 + 12) == v22;
        *(_DWORD *)(a1 + 12) = v22;
        v13 = !v11;
        result = 0LL;
        break;
      case 15:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v20 = *(_BYTE *)(a1 + 37);
        v21 = *a3;
        result = 0LL;
        *(_BYTE *)(a1 + 37) = v20 & 0xEF | (v21 != 0 ? 0x10 : 0);
        v10 = v21 == 0;
        v11 = (v20 & 0x10) == 0;
        goto LABEL_5;
      case 16:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v18 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 > 0xFFu )
        {
          return 3221225485LL;
        }
        v11 = *(_BYTE *)(a1 + 31) == (unsigned __int8)v18;
        *(_BYTE *)(a1 + 31) = v18;
        v13 = !v11;
        *(_BYTE *)(a1 + 32) |= 0x40u;
        result = 0LL;
        break;
      case 17:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v16 = *(_DWORD *)a3;
        if ( !*(_DWORD *)a3 )
        {
          return 3221225485LL;
        }
        if ( v16 <= 0x418937 )
        {
          v17 = 1000 * v16;
        }
        else
        {
          v17 = -1;
        }
        v11 = *(_DWORD *)(a1 + 8) == v17;
        *(_DWORD *)(a1 + 8) = v17;
        v13 = !v11;
        *(_BYTE *)(a1 + 32) |= 0x40u;
        result = 0LL;
        break;
      case 18:
        goto LABEL_29;
      default:
        return 3221225659LL;
    }
  }
  if ( a5 )
  {
    *a5 = v13;
  }
  return result;
}
