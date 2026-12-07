/*
 * XREFs of ApiSetpGetContractKeyInfo
 * Callers:
 *     ApiSetpResolveHost
 *     ApiSetQuerySchemaInfo2_V7
 *     ApiSetQuerySchemaInfo_V7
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
  __int64 v12; // r12
  _BYTE *v13; // r12
  char v14; // r13
  char v15; // bp
  char v16; // bl
  unsigned __int16 v17; // r15
  unsigned int v18; // esi
  char v19; // cl
  unsigned __int16 v20; // r8
  __int64 v21; // r14
  unsigned int v22; // eax
  _BYTE *v24; // r10
  __int64 v25; // rcx
  char v26; // bl
  char *v27; // rcx
  char v28; // r10
  char v29; // r11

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
  v13 = (char *)a1 + v12;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 1;
  v19 = 1;
  v20 = a2;
  v21 = (a3 != 0) + 1LL;
  while ( 1 )
  {
    v13 -= v21;
    --v20;
    if ( *v13 != 45 )
    {
      break;
    }
    if ( !v16 )
    {
      *(_DWORD *)(a4 + 12) = 1;
      v20 = v4;
      *(_WORD *)(a4 + 18) = v4;
      goto LABEL_40;
    }
    if ( v15 )
    {
      goto LABEL_40;
    }
    v16 = 0;
    *(_WORD *)(a4 + 24) = v17;
    *(_DWORD *)(a4 + 12) = 3;
    v17 = 0;
    *(_WORD *)(a4 + 18) = v20;
    v15 = 1;
    v19 = 1;
LABEL_35:
    if ( v20 <= 1u )
    {
      return 0;
    }
  }
  if ( *v13 != 126 )
  {
    if ( *v13 == 46 )
    {
      if ( (unsigned __int8)v14 | (unsigned __int8)v15 )
      {
        return 0;
      }
      v4 = v20;
      v14 = 1;
      v19 = 1;
      v16 = 0;
    }
    else
    {
      if ( (unsigned __int8)(*v13 - 48) > 9u )
      {
        v16 = 0;
      }
      else if ( v19 )
      {
        v18 = 10;
        v17 = (unsigned __int8)*v13 - 48;
        v16 = 1;
      }
      else if ( v16 )
      {
        v22 = v18 * ((unsigned __int8)*v13 - 48) + v17;
        if ( v22 > 0xFFFF )
        {
          return 0;
        }
        v18 *= 10;
        v17 = v22;
        if ( v18 > 0xFFFF )
        {
          v18 = 0x10000;
        }
      }
      v19 = 0;
    }
    goto LABEL_35;
  }
  if ( v15 )
  {
    return 0;
  }
  *(_WORD *)(a4 + 18) = v4;
  *(_DWORD *)(a4 + 12) = 2;
  *(_WORD *)(a4 + 22) = v4 - v20 - 1;
LABEL_40:
  *(_WORD *)(a4 + 20) = v20;
  if ( v20 > 7u && ((*((_BYTE *)a1 + (-(__int64)(a3 != 0) & 4) + 4) - 77) & 0xDF) == 0 )
  {
    v24 = (char *)a1 + (a3 != 0 ? 5 : 0) + 5;
    if ( ((*v24 - 83) & 0xDF) == 0 && v24[v21] == 45 )
    {
      *(_DWORD *)(a4 + 26) = 393220;
    }
  }
  v25 = 2LL * v20;
  if ( !a3 )
  {
    v25 = v20;
  }
  v26 = 0;
  v27 = (char *)a1 + v25;
  v28 = 0;
  if ( v20 > 4u )
  {
    while ( 1 )
    {
      v27 -= v21;
      --v20;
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
      if ( v20 <= 4u )
      {
        return 1;
      }
    }
    if ( v26 && ((v29 - 76) & 0xDF) == 0 && v27[-v21] == 45 )
    {
      *(_WORD *)(a4 + 30) = v20 - 1;
      *(_WORD *)(a4 + 32) = v20 + (v28 != 0);
    }
  }
  return 1;
}
