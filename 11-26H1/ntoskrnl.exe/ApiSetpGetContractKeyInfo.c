/*
 * XREFs of ApiSetpGetContractKeyInfo
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase0
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase0
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 *     ApiSetpResolveHost
 *     ApiSetQuerySchemaInfo2_V7
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpGetContractKeyInfo(_QWORD *a1, unsigned __int16 a2, char a3, __int64 a4)
{
  unsigned __int16 v4; // r10
  char v7; // cl
  unsigned __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r13
  unsigned __int8 *v13; // r13
  char v14; // bp
  char v15; // bl
  unsigned __int16 v16; // r12
  unsigned int v17; // r14d
  char v18; // di
  unsigned __int16 v19; // r8
  __int64 v20; // r15
  int v21; // ecx
  unsigned int v22; // eax
  _BYTE *v24; // r10
  __int64 v25; // rcx
  char v26; // bl
  char *v27; // rcx
  char v28; // r10
  char v29; // r11
  char v30; // [rsp+50h] [rbp+10h]

  v4 = a2;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( a2 < 5u )
  {
    return 0;
  }
  v7 = 0;
  if ( a3 )
  {
    if ( (unsigned __int16)(2 * a2) < 8u )
    {
      goto LABEL_13;
    }
    v8 = *a1 & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v8 != 0x2D004900500041LL )
    {
      v9 = v8 == 0x2D005400580045LL;
      goto LABEL_11;
    }
    goto LABEL_12;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( *((_BYTE *)a1 + v10) );
  if ( (unsigned __int64)(v10 - 4) <= 0xFFFB )
  {
    v11 = *(_DWORD *)a1 & 0xFFDFDFDF;
    if ( v11 != *(_QWORD *)"API-" )
    {
      v9 = v11 == *(_QWORD *)"EXT-";
LABEL_11:
      if ( !v9 )
      {
        goto LABEL_13;
      }
    }
LABEL_12:
    v7 = 1;
  }
LABEL_13:
  if ( !v7 )
  {
    return 0;
  }
  *(_QWORD *)a4 = a1;
  v12 = 2LL * a2;
  *(_WORD *)(a4 + 8) = a2;
  if ( !a3 )
  {
    v12 = a2;
  }
  *(_BYTE *)(a4 + 10) = a3;
  v13 = (unsigned __int8 *)a1 + v12;
  v30 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 1;
  v18 = 1;
  v19 = a2;
  v20 = (a3 != 0) + 1LL;
  while ( 1 )
  {
    v13 -= v20;
    --v19;
    v21 = *v13;
    if ( (_BYTE)v21 != 45 )
    {
      break;
    }
    if ( !v15 )
    {
      *(_DWORD *)(a4 + 12) = 1;
      v19 = v4;
      *(_WORD *)(a4 + 18) = v4;
      goto LABEL_40;
    }
    if ( v14 )
    {
      goto LABEL_40;
    }
    v15 = 0;
    *(_WORD *)(a4 + 24) = v16;
    *(_DWORD *)(a4 + 12) = 3;
    v16 = 0;
    *(_WORD *)(a4 + 18) = v19;
    v14 = 1;
    v18 = 1;
LABEL_35:
    if ( v19 <= 1u )
    {
      return 0;
    }
  }
  if ( (_BYTE)v21 != 126 )
  {
    if ( (_BYTE)v21 == 46 )
    {
      if ( (unsigned __int8)v30 | (unsigned __int8)v14 )
      {
        return 0;
      }
      v4 = v19;
      v30 = 1;
      v18 = 1;
      v15 = 0;
    }
    else
    {
      if ( (unsigned __int8)(v21 - 48) > 9u )
      {
        v15 = 0;
      }
      else if ( v18 )
      {
        v16 = v21 - 48;
        v17 = 10;
        v15 = 1;
      }
      else if ( v15 )
      {
        v22 = v17 * (v21 - 48) + v16;
        if ( v22 > 0xFFFF )
        {
          return 0;
        }
        v17 *= 10;
        v16 = v22;
        if ( v17 > 0xFFFF )
        {
          v17 = 0x10000;
        }
      }
      v18 = 0;
    }
    goto LABEL_35;
  }
  if ( v14 )
  {
    return 0;
  }
  *(_WORD *)(a4 + 18) = v4;
  *(_DWORD *)(a4 + 12) = 2;
  *(_WORD *)(a4 + 22) = v4 - v19 - 1;
LABEL_40:
  *(_WORD *)(a4 + 20) = v19;
  if ( v19 > 7u && ((*((_BYTE *)a1 + (-(__int64)(a3 != 0) & 4) + 4) - 77) & 0xDF) == 0 )
  {
    v24 = (char *)a1 + (a3 != 0 ? 5 : 0) + 5;
    if ( ((*v24 - 83) & 0xDF) == 0 && v24[v20] == 45 )
    {
      *(_DWORD *)(a4 + 26) = 393220;
    }
  }
  v25 = 2LL * v19;
  if ( !a3 )
  {
    v25 = v19;
  }
  v26 = 0;
  v27 = (char *)a1 + v25;
  v28 = 0;
  if ( v19 > 4u )
  {
    while ( 1 )
    {
      v27 -= v20;
      --v19;
      v29 = *v27;
      if ( (unsigned __int8)(*v27 - 48) > 9u )
      {
        break;
      }
      if ( !v26 && v29 == 49 )
      {
        v28 = 1;
      }
      v26 = 1;
      if ( v19 <= 4u )
      {
        return 1;
      }
    }
    if ( v26 && ((v29 - 76) & 0xDF) == 0 && v27[-v20] == 45 )
    {
      *(_WORD *)(a4 + 30) = v19 - 1;
      *(_WORD *)(a4 + 32) = v19 + (v28 != 0);
    }
  }
  return 1;
}
