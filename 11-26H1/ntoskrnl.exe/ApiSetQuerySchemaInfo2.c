/*
 * XREFs of ApiSetQuerySchemaInfo2
 * Callers:
 *     RtlIsApiSetImplemented
 * Callees:
 *     ApiSetpSearchForApiSetA
 *     ApiSetQuerySchemaInfo2_V7
 */

__int64 __fastcall ApiSetQuerySchemaInfo2(__int64 a1, _QWORD *a2, int *a3)
{
  unsigned __int64 v6; // rdi
  int v7; // ebp
  __int64 v8; // rax
  int v9; // r8d
  int v10; // r9d
  char v11; // r10
  char v12; // cl
  bool v13; // cf
  unsigned int v15; // r14d
  int i; // r8d
  char v17; // r9
  char v18; // cl
  unsigned __int16 v19; // bp
  _BYTE *v20; // rax
  _DWORD *v21; // rax
  unsigned __int16 v22; // r8
  unsigned __int8 *v23; // r9
  int v24; // ecx
  __int16 v25; // r10
  __int64 v26; // r9
  unsigned int v27; // ecx
  __int64 v28; // r10
  __int64 v29; // r11
  unsigned int v30; // r9d
  unsigned __int16 *v31; // r11
  int v32; // r10d
  int v33; // ebx

  *a3 = 240;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *((_BYTE *)a2 + v6) );
  v7 = 10;
  if ( v6 - 4 > 0xFFFB || (v8 = *(_DWORD *)a2 & 0xFFDFDFDF, v8 != *(_QWORD *)"API-") && v8 != *(_QWORD *)"EXT-" )
  {
    v9 = 10;
    v10 = 0;
    while ( v9 > 0 )
    {
      v11 = *((_BYTE *)a2 + v10);
      if ( !v11 )
      {
        return 3221225485LL;
      }
      v12 = v11 + 32;
      if ( (unsigned __int8)(v11 - 65) > 0x19u )
      {
        v12 = *((_BYTE *)a2 + v10);
      }
      if ( aSchemaext[v10] != v12 )
      {
        return 3221225485LL;
      }
      ++v10;
      --v9;
    }
  }
  if ( *(_BYTE *)a1 == 7 )
  {
    return ApiSetQuerySchemaInfo2_V7(a1, a2, a3);
  }
  v13 = *(_DWORD *)a1 < 6u;
  if ( *(_DWORD *)a1 != 6 )
  {
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 16) > 8u )
  {
    if ( *(_BYTE *)(a1 + 28) != 7 )
    {
      v13 = 0;
LABEL_18:
      if ( v13 )
      {
        return 3221225659LL;
      }
      goto LABEL_20;
    }
    return ApiSetQuerySchemaInfo2_V7(a1, a2, a3);
  }
LABEL_20:
  if ( v6 > 0xFFFF )
  {
    return 3221225485LL;
  }
  v15 = 0;
  for ( i = 0; ; ++i )
  {
    if ( v7 <= 0 )
    {
      *a3 = ApiSetpSearchForApiSetA((_DWORD *)a1, (unsigned __int8 *)a2, v6) == 0 ? 0xF1 : 0;
      return v15;
    }
    v17 = *((_BYTE *)a2 + i);
    if ( !v17 )
    {
      break;
    }
    v18 = v17 + 32;
    if ( (unsigned __int8)(v17 - 65) > 0x19u )
    {
      v18 = *((_BYTE *)a2 + i);
    }
    if ( aSchemaext[i] != v18 )
    {
      break;
    }
    --v7;
  }
  v19 = v6;
  v20 = (char *)a2 + (unsigned __int16)v6;
  do
  {
    if ( v19 <= 1u )
    {
      break;
    }
    --v20;
    --v19;
  }
  while ( *v20 != 45 );
  v21 = (_DWORD *)ApiSetpSearchForApiSetA((_DWORD *)a1, (unsigned __int8 *)a2, v19);
  if ( !v21 )
  {
LABEL_33:
    *a3 = 241;
    return v15;
  }
  if ( (*v21 & 4) != 0 )
  {
    *a3 = 0;
  }
  else
  {
    if ( (unsigned __int16)v6 - v19 <= 0 )
    {
      return (unsigned int)-1073741811;
    }
    if ( *((_BYTE *)a2 + v19) != 45 )
    {
      return (unsigned int)-1073741811;
    }
    v22 = 0;
    v23 = (unsigned __int8 *)a2 + v19 + 1;
    v24 = (unsigned __int16)v6 - v19 - 1;
    if ( (unsigned __int16)v6 - v19 == 1 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      while ( v24 > 0 )
      {
        v25 = *v23;
        if ( (unsigned __int8)(v25 - 48) > 9u )
        {
          return (unsigned int)-1073741811;
        }
        ++v23;
        v22 = v25 + 10 * v22 - 48;
        --v24;
      }
      v26 = (unsigned int)v21[3];
      v27 = (unsigned int)(v21[2] - v26) >> 1;
      if ( v27
        && (v28 = (unsigned int)v26, v29 = a1 + (unsigned int)v21[1], *(_WORD *)(v26 + v29) == 45)
        && (v30 = 0, v31 = (unsigned __int16 *)(v28 + v29 + 2), v32 = v27 - 1, v27 != 1) )
      {
        while ( v32 > 0 )
        {
          v33 = *v31;
          if ( (unsigned __int16)(v33 - 48) > 9u )
          {
            return (unsigned int)-1073741596;
          }
          ++v31;
          --v32;
          v30 = v33 + 2 * (5 * v30 - 24);
        }
        if ( v22 > v30 )
        {
          goto LABEL_33;
        }
        if ( v21[5] )
        {
          *a3 = *(_DWORD *)((unsigned int)v21[4] + a1 + 16) == 0 ? 0xF2 : 0;
        }
        else
        {
          *a3 = 242;
        }
      }
      else
      {
        return (unsigned int)-1073741596;
      }
    }
  }
  return v15;
}
