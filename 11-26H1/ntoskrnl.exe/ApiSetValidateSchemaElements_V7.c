/*
 * XREFs of ApiSetValidateSchemaElements_V7
 * Callers:
 *     ApiSetComposeSchema_V7
 *     ApiSetValidateSchemaFormat_V7
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetValidateSchemaElements_V7(__int64 a1)
{
  unsigned int v1; // r11d
  unsigned int v2; // edx
  __int64 v4; // rbp
  unsigned int v5; // r10d
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // r9
  unsigned int v11; // edi
  __int64 v12; // r9
  unsigned int v13; // ebx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // ecx
  unsigned int v18; // r9d

  v1 = *(unsigned __int16 *)(a1 + 48);
  v2 = 0;
  if ( (_WORD)v1 )
  {
    v4 = *(unsigned __int16 *)(a1 + 18);
    v5 = 0;
    v6 = *(unsigned __int8 *)(a1 + 52);
    v7 = *(unsigned int *)(a1 + 44);
    while ( 1 )
    {
      v8 = v7 + v5 * v6 - v4;
      v9 = *(unsigned __int16 *)(a1 + v8 + 4);
      v10 = *(_BYTE *)(a1 + v8 + 10) & 2;
      if ( (v10 != 0) != ((_WORD)v9 != 0xFFFF) )
      {
        break;
      }
      if ( v10 )
      {
        if ( (unsigned __int16)v9 >= *(_WORD *)(a1 + 96) )
        {
          break;
        }
        v11 = *(_DWORD *)(a1 + 40);
        v12 = *(unsigned int *)(a1 + 92) + v9 * *(unsigned __int8 *)(a1 + 100) - v4;
        v13 = *(_DWORD *)(a1 + v12 + 4);
        if ( v13 > v11 )
        {
          break;
        }
        v14 = v13 + 2 * *(unsigned __int16 *)(a1 + v12 + 8);
        if ( v14 < v13 )
        {
          return v2;
        }
        if ( v14 > v11 )
        {
          break;
        }
      }
      if ( ++v5 >= v1 )
      {
        goto LABEL_10;
      }
    }
    return (unsigned int)-1073741596;
  }
LABEL_10:
  v15 = *(unsigned __int16 *)(a1 + 60);
  if ( (_WORD)v15 )
  {
    v16 = 0;
    while ( *(_WORD *)(a1
                     + *(unsigned int *)(a1 + 56)
                     + v16 * (unsigned __int64)*(unsigned __int8 *)(a1 + 64)
                     - *(unsigned __int16 *)(a1 + 18)
                     + 4) < (unsigned __int16)v1 )
    {
      if ( ++v16 >= v15 )
      {
        goto LABEL_14;
      }
    }
    return (unsigned int)-1073741596;
  }
LABEL_14:
  v17 = *(unsigned __int16 *)(a1 + 72);
  if ( (_WORD)v17 )
  {
    v18 = 0;
    while ( *(_WORD *)(a1
                     + *(unsigned int *)(a1 + 68)
                     + v18 * (unsigned __int64)*(unsigned __int8 *)(a1 + 76)
                     - *(unsigned __int16 *)(a1 + 18)
                     + 4) < (unsigned __int16)v1 )
    {
      if ( ++v18 >= v17 )
      {
        return v2;
      }
    }
    return (unsigned int)-1073741596;
  }
  return v2;
}
