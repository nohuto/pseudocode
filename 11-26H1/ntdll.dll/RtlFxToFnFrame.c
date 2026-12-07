/*
 * XREFs of RtlFxToFnFrame
 * Callers:
 *     RtlpWow64CtxFromAmd64
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFxToFnFrame(__int64 a1, unsigned __int16 *a2)
{
  char v2; // r10
  int v3; // r9d
  int v4; // r9d
  __int16 v5; // r8
  unsigned int v6; // r11d
  __int16 v7; // r8
  __int16 v8; // r9
  unsigned int v9; // r11d
  __int16 v10; // r9
  __int16 v11; // r8
  unsigned int v12; // r11d
  __int16 v13; // r8
  __int16 v14; // r9
  unsigned int v15; // r11d
  __int16 v16; // r9
  __int16 v17; // r8
  unsigned int v18; // r11d
  __int16 v19; // r8
  __int16 v20; // r9
  unsigned int v21; // r11d
  __int16 v22; // r9
  __int16 v23; // r8
  unsigned __int16 v24; // r8
  __int64 result; // rax
  __int64 v26; // r11
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r11

  *(_DWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 4) = a2[1];
  *(_DWORD *)(a1 + 12) = *((_DWORD *)a2 + 2);
  *(_DWORD *)(a1 + 16) = a2[6] | (a2[3] << 16);
  *(_DWORD *)(a1 + 20) = *((_DWORD *)a2 + 4);
  *(_DWORD *)(a1 + 24) = a2[10];
  v2 = *((_BYTE *)a2 + 4);
  v3 = a2[1] >> 11;
  *(_QWORD *)(a1 + 28) = *((_QWORD *)a2 + 4);
  v4 = v3 & 7;
  *(_WORD *)(a1 + 36) = a2[20];
  if ( v2 < 0 )
  {
    v5 = 2;
    v26 = 8 * ((unsigned int)(7 - v4) + 2LL);
    if ( (a2[v26 + 4] & 0x7FFF) != 0 )
    {
      if ( (a2[v26 + 4] & 0x7FFF) != 0x7FFF && *(__int64 *)&a2[v26] < 0 )
      {
        v5 = 0;
      }
    }
    else if ( !*(_QWORD *)&a2[v26] )
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 3;
  }
  *(_QWORD *)(a1 + 38) = *((_QWORD *)a2 + 6);
  v6 = (6 - (_BYTE)v4) & 7;
  *(_WORD *)(a1 + 46) = a2[28];
  v7 = 4 * v5;
  if ( (v2 & 0x40) == 0 )
  {
    v7 |= 3u;
LABEL_5:
    v8 = v7;
    goto LABEL_6;
  }
  v8 = v7 | 2;
  v27 = 8 * (v6 + 2LL);
  if ( (a2[v27 + 4] & 0x7FFF) != 0 )
  {
    if ( (a2[v27 + 4] & 0x7FFF) != 0x7FFF && *(__int64 *)&a2[v27] < 0 )
    {
      goto LABEL_5;
    }
  }
  else if ( !*(_QWORD *)&a2[v27] )
  {
    v8 = v7 | 1;
  }
LABEL_6:
  *(_QWORD *)(a1 + 48) = *((_QWORD *)a2 + 8);
  v9 = ((_BYTE)v6 - 1) & 7;
  *(_WORD *)(a1 + 56) = a2[36];
  v10 = 4 * v8;
  if ( (v2 & 0x20) == 0 )
  {
    v10 |= 3u;
LABEL_8:
    v11 = v10;
    goto LABEL_9;
  }
  v11 = v10 | 2;
  v28 = 8 * (v9 + 2LL);
  if ( (a2[v28 + 4] & 0x7FFF) != 0 )
  {
    if ( (a2[v28 + 4] & 0x7FFF) != 0x7FFF && *(__int64 *)&a2[v28] < 0 )
    {
      goto LABEL_8;
    }
  }
  else if ( !*(_QWORD *)&a2[v28] )
  {
    v11 = v10 | 1;
  }
LABEL_9:
  *(_QWORD *)(a1 + 58) = *((_QWORD *)a2 + 10);
  v12 = ((_BYTE)v9 - 1) & 7;
  *(_WORD *)(a1 + 66) = a2[44];
  v13 = 4 * v11;
  if ( (v2 & 0x10) == 0 )
  {
    v13 |= 3u;
LABEL_11:
    v14 = v13;
    goto LABEL_12;
  }
  v14 = v13 | 2;
  v29 = 8 * (v12 + 2LL);
  if ( (a2[v29 + 4] & 0x7FFF) != 0 )
  {
    if ( (a2[v29 + 4] & 0x7FFF) != 0x7FFF && *(__int64 *)&a2[v29] < 0 )
    {
      goto LABEL_11;
    }
  }
  else if ( !*(_QWORD *)&a2[v29] )
  {
    v14 = v13 | 1;
  }
LABEL_12:
  *(_QWORD *)(a1 + 68) = *((_QWORD *)a2 + 12);
  v15 = ((_BYTE)v12 - 1) & 7;
  *(_WORD *)(a1 + 76) = a2[52];
  v16 = 4 * v14;
  if ( (v2 & 8) == 0 )
  {
    v16 |= 3u;
LABEL_14:
    v17 = v16;
    goto LABEL_15;
  }
  v17 = v16 | 2;
  v30 = 8 * (v15 + 2LL);
  if ( (a2[v30 + 4] & 0x7FFF) != 0 )
  {
    if ( (a2[v30 + 4] & 0x7FFF) != 0x7FFF && *(__int64 *)&a2[v30] < 0 )
    {
      goto LABEL_14;
    }
  }
  else if ( !*(_QWORD *)&a2[v30] )
  {
    v17 = v16 | 1;
  }
LABEL_15:
  *(_QWORD *)(a1 + 78) = *((_QWORD *)a2 + 14);
  v18 = ((_BYTE)v15 - 1) & 7;
  *(_WORD *)(a1 + 86) = a2[60];
  v19 = 4 * v17;
  if ( (v2 & 4) == 0 )
  {
    v19 |= 3u;
LABEL_17:
    v20 = v19;
    goto LABEL_18;
  }
  v20 = v19 | 2;
  v31 = 8 * (v18 + 2LL);
  if ( (a2[v31 + 4] & 0x7FFF) != 0 )
  {
    if ( (a2[v31 + 4] & 0x7FFF) != 0x7FFF && *(__int64 *)&a2[v31] < 0 )
    {
      goto LABEL_17;
    }
  }
  else if ( !*(_QWORD *)&a2[v31] )
  {
    v20 = v19 | 1;
  }
LABEL_18:
  *(_QWORD *)(a1 + 88) = *((_QWORD *)a2 + 16);
  v21 = ((_BYTE)v18 - 1) & 7;
  *(_WORD *)(a1 + 96) = a2[68];
  v22 = 4 * v20;
  if ( (v2 & 2) == 0 )
  {
    v22 |= 3u;
LABEL_20:
    v23 = v22;
    goto LABEL_21;
  }
  v23 = v22 | 2;
  v32 = 8 * (v21 + 2LL);
  if ( (a2[v32 + 4] & 0x7FFF) != 0 )
  {
    if ( (a2[v32 + 4] & 0x7FFF) != 0x7FFF && *(__int64 *)&a2[v32] < 0 )
    {
      goto LABEL_20;
    }
  }
  else if ( !*(_QWORD *)&a2[v32] )
  {
    v23 = v22 | 1;
  }
LABEL_21:
  *(_QWORD *)(a1 + 98) = *((_QWORD *)a2 + 18);
  v24 = 4 * v23;
  *(_WORD *)(a1 + 106) = a2[76];
  if ( v2 >= 0 )
  {
    v24 |= 3u;
LABEL_23:
    LOWORD(result) = v24;
LABEL_24:
    result = (unsigned __int16)result;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)result;
    return result;
  }
  LOWORD(result) = v24 | 2;
  v33 = 8 * ((((_BYTE)v21 - 1) & 7) + 2LL);
  if ( (a2[v33 + 4] & 0x7FFF) != 0 )
  {
    if ( (a2[v33 + 4] & 0x7FFF) == 0x7FFF || *(__int64 *)&a2[v33] >= 0 )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if ( *(_QWORD *)&a2[v33] )
  {
    goto LABEL_24;
  }
  result = v24 | 1u;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
