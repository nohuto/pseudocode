/*
 * XREFs of ComputeInputColorInfo
 * Callers:
 *     GetDstBFInfo
 *     SetupAAHeader
 * Callees:
 *     <none>
 */

char __fastcall ComputeInputColorInfo(__int64 a1, unsigned int a2, unsigned int a3, _BYTE *a4, __int64 a5)
{
  __int64 v6; // r11
  _BYTE *v7; // rbx
  int v8; // r9d
  _BYTE *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 (__fastcall *v14)(); // rax
  _BYTE *v15; // rcx
  __int64 v16; // r8
  __int64 (__fastcall *v17)(); // rax
  __int64 v18; // r8
  __int64 v19; // r11
  int v20; // r10d
  int v21; // edx
  unsigned int v22; // r9d
  char v23; // cl
  char v24; // r9
  char v25; // cl
  unsigned int v26; // ecx
  bool v27; // sf
  int v28; // edx
  __int64 v29; // rcx

  v6 = a2;
  v7 = (_BYTE *)(a5 + 64);
  if ( a1 )
  {
    v8 = *(unsigned __int16 *)(a5 + 2);
    if ( *(_WORD *)(a5 + 2) )
    {
      v9 = *(_BYTE **)(a5 + 80);
      v10 = a3;
      v11 = BYTE1(SrcOrderTable[a3]);
      v12 = BYTE2(SrcOrderTable[v10]);
      v13 = HIBYTE(SrcOrderTable[v10]);
      if ( *(_BYTE *)(a5 + 65) == 1 )
      {
        v14 = Input1BPPToAA24;
      }
      else
      {
        if ( *(_BYTE *)(a5 + 65) != 2 )
        {
          if ( *(_BYTE *)(a5 + 65) == 3 || *(unsigned __int8 *)(a5 + 65) == 254 )
          {
            v14 = Input8BPPToAA24;
            goto LABEL_5;
          }
          if ( *(unsigned __int8 *)(a5 + 65) != 255 )
          {
LABEL_6:
            v15 = (_BYTE *)(v12 + a1);
            v16 = v11 - v12;
            do
            {
              v9[2] = v15[v16];
              v9[1] = *v15;
              LOBYTE(v17) = v15[v13 - v12];
              v15 += v6;
              *v9 = (_BYTE)v17;
              v9 += 4;
              --v8;
            }
            while ( v8 );
            return (char)v17;
          }
        }
        v14 = Input4BPPToAA24;
      }
LABEL_5:
      *(_QWORD *)(a5 + 16) = v14;
      goto LABEL_6;
    }
  }
  *(_QWORD *)(a5 + 16) = &InputAABFDATAToAA24;
  if ( (*a4 & 1) != 0 )
  {
    *v7 |= 1u;
    *(_BYTE *)(a5 + 66) = a4[21];
    *(_BYTE *)(a5 + 67) = a4[22];
    LOBYTE(v17) = a4[23];
    *(_BYTE *)(a5 + 68) = (_BYTE)v17;
  }
  else
  {
    v17 = (__int64 (__fastcall *)())(a4 + 8);
    v18 = v7 - a4;
    v19 = 3LL;
    do
    {
      v20 = *((unsigned __int8 *)v17 - 4);
      v17 = (__int64 (__fastcall *)())((char *)v17 - 1);
      LOBYTE(v21) = 0;
      v22 = *(unsigned __int8 *)v17;
      if ( v22 < 8 )
      {
        v26 = 8 - v22;
        v24 = -1 << (8 - v22);
        v27 = (int)(v20 - v26) < 0;
        v28 = v20 - v26;
        v25 = v20 - v26;
        if ( v27 )
        {
          v21 = -v28;
          v25 = 0;
        }
        else
        {
          LOBYTE(v21) = 0;
        }
      }
      else
      {
        v23 = v22 - 8;
        v24 = -1;
        v25 = v20 + v23;
      }
      *((_BYTE *)v17 + v18 - 3) = v24;
      *((_BYTE *)v17 + v18) = v21;
      *((_BYTE *)v17 + v18 + 3) = v25;
      --v19;
    }
    while ( v19 );
  }
  if ( a4[1] == 4 )
  {
    goto LABEL_26;
  }
  if ( a4[1] != 5 )
  {
    if ( a4[1] == 6 )
    {
      if ( (*(_BYTE *)a5 & 8) != 0 )
      {
        v29 = *(_QWORD *)(W32GetSessionState() + 112);
        LOBYTE(v17) = a4[20];
        if ( (_BYTE)v17 )
        {
          if ( (_BYTE)v17 == 4 )
          {
            *v7 |= 4u;
          }
        }
        else
        {
          *v7 |= 8u;
        }
        if ( !*(_DWORD *)(v29 + 80) )
        {
          v17 = InputPreMul32BPPToAA24;
          *(_QWORD *)(a5 + 16) = InputPreMul32BPPToAA24;
        }
      }
      *(_BYTE *)(a5 + 75) = 4;
      return (char)v17;
    }
    if ( (unsigned int)(unsigned __int8)a4[1] - 252 > 1 )
    {
      return (char)v17;
    }
LABEL_26:
    *(_BYTE *)(a5 + 75) = 2;
    return (char)v17;
  }
  if ( a4[20] == 4 )
  {
    *v7 |= 2u;
  }
  *(_BYTE *)(a5 + 75) = 3;
  return (char)v17;
}
