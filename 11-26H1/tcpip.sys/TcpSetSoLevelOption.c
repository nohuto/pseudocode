/*
 * XREFs of TcpSetSoLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(__int64 a1, int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  int v7; // ecx
  unsigned int v8; // r10d
  bool v9; // al
  char v11; // r9
  char v12; // r8
  int v13; // ecx
  bool v14; // zf
  int v15; // eax
  bool v16; // zf
  char v17; // r9
  char v18; // r8
  char v19; // r9
  char v20; // r8
  char v21; // r9
  char v22; // r8
  unsigned __int8 v23; // r8
  char v24; // dl
  char v25; // cl
  unsigned __int8 v26; // r8
  char v27; // r9
  char v28; // r8
  char v29; // r8
  char v30; // dl

  if ( a2 == 8 )
  {
    if ( !a4 )
    {
      return (unsigned int)-1073741306;
    }
    v11 = *(_BYTE *)(a1 + 34);
    v12 = *a3;
    v8 = 0;
    *(_BYTE *)(a1 + 34) = v11 & 0xFB | (v12 != 0 ? 4 : 0);
    v13 = v12 == 0;
    v14 = (v11 & 4) == 0;
    goto LABEL_12;
  }
  if ( a2 != 4098 )
  {
    switch ( a2 )
    {
      case 256:
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v19 = *(_BYTE *)(a1 + 34);
        v20 = *a3;
        v8 = 0;
        *(_BYTE *)(a1 + 34) = v19 & 0xF7 | (v20 != 0 ? 8 : 0);
        v13 = v20 == 0;
        v14 = (v19 & 8) == 0;
        goto LABEL_12;
      case 4:
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        if ( (*(_BYTE *)(a1 + 37) & 1) == 0 )
        {
          v21 = *(_BYTE *)(a1 + 34);
          v22 = *a3;
          v8 = 0;
          *(_BYTE *)(a1 + 34) = v21 & 0xBF | (v22 != 0 ? 0x40 : 0);
          v16 = ((v21 & 0x40) == 0) == (v22 == 0);
          goto LABEL_14;
        }
        break;
      case 12291:
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v17 = *(_BYTE *)(a1 + 34);
        v18 = *a3;
        *(_BYTE *)(a1 + 34) = v17 & 0xDF | (v18 != 0 ? 0x20 : 0);
        goto LABEL_20;
      case -5:
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v23 = *(_BYTE *)(a1 + 34);
        v24 = *a3;
        v25 = *a3 != 0 ? 0x80 : 0;
        v8 = 0;
        *(_BYTE *)(a1 + 34) = v25 | v23 & 0x7F;
        v13 = v24 == 0;
        v26 = v23 >> 7;
        goto LABEL_29;
      case 12290:
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v27 = *(_BYTE *)(a1 + 34);
        v28 = *a3;
        v8 = 0;
        *(_BYTE *)(a1 + 34) = v27 & 0xEF | (v28 != 0 ? 0x10 : 0);
        v13 = v28 == 0;
        v14 = (v27 & 0x10) == 0;
        goto LABEL_12;
      case 16:
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v17 = *(_BYTE *)(a1 + 35);
        v18 = *a3;
        *(_BYTE *)(a1 + 35) = v17 & 0xDF | (v18 != 0 ? 0x20 : 0);
LABEL_20:
        v8 = 0;
        v13 = v18 == 0;
        v14 = (v17 & 0x20) == 0;
LABEL_12:
        v15 = v14;
LABEL_13:
        v16 = v15 == v13;
LABEL_14:
        v9 = !v16;
        goto LABEL_7;
      case 12294:
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        if ( (*(_BYTE *)(a1 + 37) & 1) == 0 )
        {
          v29 = *(_BYTE *)(a1 + 36);
          v30 = *a3;
          v8 = 0;
          *(_BYTE *)(a1 + 36) = (v30 != 0) | v29 & 0xFE;
          v13 = v30 == 0;
          v26 = v29 & 1;
LABEL_29:
          v15 = v26 ^ 1;
          goto LABEL_13;
        }
        break;
    }
    return (unsigned int)-1073741637;
  }
  if ( a4 < 4 )
  {
    return (unsigned int)-1073741306;
  }
  v7 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 0;
  v9 = 0;
  if ( v7 )
  {
    v14 = *(_DWORD *)a1 == v7;
    *(_DWORD *)a1 = v7;
    v9 = !v14;
    *(_BYTE *)(a1 + 32) |= 0x80u;
  }
LABEL_7:
  if ( a5 )
  {
    *a5 = v9;
  }
  return v8;
}
