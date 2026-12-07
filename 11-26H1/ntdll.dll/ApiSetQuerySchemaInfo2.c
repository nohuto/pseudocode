/*
 * XREFs of ApiSetQuerySchemaInfo2
 * Callers:
 *     ApiSetQuerySchema
 *     RtlIsApiSetImplemented
 * Callees:
 *     ApiSetpSearchForApiSetA
 *     ApiSetQuerySchemaInfo2_V7
 */

__int64 __fastcall ApiSetQuerySchemaInfo2(__int64 a1, _QWORD *a2, int *a3)
{
  unsigned __int64 v6; // rsi
  int v7; // r10d
  __int64 v8; // rax
  int v9; // edx
  int v10; // r8d
  char v11; // cl
  bool v12; // cf
  unsigned int v14; // ebp
  int i; // edx
  char v16; // cl
  unsigned __int16 v17; // bx
  _BYTE *v18; // rax
  unsigned int *v19; // rax
  unsigned int *v20; // rdx
  unsigned __int16 v21; // r8
  _BYTE *v22; // r9
  int v23; // ecx
  __int16 v24; // ax
  unsigned int v25; // ecx
  __int64 v26; // r10
  __int64 v27; // r11
  unsigned int v28; // r9d
  _WORD *v29; // r11
  int v30; // r10d
  int v31; // eax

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
      if ( (unsigned __int8)(v11 - 65) <= 0x19u )
      {
        v11 += 32;
      }
      if ( aSchemaext[v10] != v11 )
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
  v12 = *(_DWORD *)a1 < 6u;
  if ( *(_DWORD *)a1 != 6 )
  {
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 16) > 8u )
  {
    if ( *(_BYTE *)(a1 + 28) != 7 )
    {
      v12 = *(_DWORD *)a1 < 6u;
LABEL_18:
      if ( v12 )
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
  v14 = 0;
  for ( i = 0; ; ++i )
  {
    if ( v7 <= 0 )
    {
      *a3 = ApiSetpSearchForApiSetA((_DWORD *)a1, (unsigned __int8 *)a2, v6) == 0 ? 0xF1 : 0;
      return v14;
    }
    v16 = *((_BYTE *)a2 + i);
    if ( !v16 )
    {
      break;
    }
    if ( (unsigned __int8)(v16 - 65) <= 0x19u )
    {
      v16 += 32;
    }
    if ( aSchemaext[i] != v16 )
    {
      break;
    }
    --v7;
  }
  v17 = v6;
  v18 = (char *)a2 + (unsigned __int16)v6;
  do
  {
    if ( v17 <= 1u )
    {
      break;
    }
    --v18;
    --v17;
  }
  while ( *v18 != 45 );
  v19 = (unsigned int *)ApiSetpSearchForApiSetA((_DWORD *)a1, (unsigned __int8 *)a2, v17);
  v20 = v19;
  if ( !v19 )
  {
LABEL_33:
    *a3 = 241;
    return v14;
  }
  if ( (*(_BYTE *)v19 & 4) != 0 )
  {
    *a3 = 0;
  }
  else
  {
    if ( (unsigned __int16)v6 - v17 <= 0 )
    {
      return (unsigned int)-1073741811;
    }
    if ( *((_BYTE *)a2 + v17) != 45 )
    {
      return (unsigned int)-1073741811;
    }
    v21 = 0;
    v22 = (char *)a2 + v17 + 1;
    v23 = (unsigned __int16)v6 - v17 - 1;
    if ( (unsigned __int16)v6 - v17 == 1 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      while ( v23 > 0 )
      {
        if ( (unsigned __int8)(*v22 - 48) > 9u )
        {
          return (unsigned int)-1073741811;
        }
        v24 = (unsigned __int8)*v22++;
        v21 = v24 + 10 * v21 - 48;
        --v23;
      }
      v25 = (v20[2] - v20[3]) >> 1;
      if ( v25
        && (v26 = v20[3], v27 = a1 + v20[1], *(_WORD *)(v26 + v27) == 45)
        && (v28 = 0, v29 = (_WORD *)(v26 + v27 + 2), v30 = v25 - 1, v25 != 1) )
      {
        while ( v30 > 0 )
        {
          if ( (unsigned __int16)(*v29 - 48) > 9u )
          {
            return (unsigned int)-1073741596;
          }
          v31 = (unsigned __int16)*v29++;
          --v30;
          v28 = v31 + 2 * (5 * v28 - 24);
        }
        if ( v21 > v28 )
        {
          goto LABEL_33;
        }
        if ( v20[5] )
        {
          *a3 = *(_DWORD *)(v20[4] + a1 + 16) == 0 ? 0xF2 : 0;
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
  return v14;
}
