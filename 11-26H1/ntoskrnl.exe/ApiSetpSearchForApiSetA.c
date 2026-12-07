/*
 * XREFs of ApiSetpSearchForApiSetA
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetQuerySchemaInfo2
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetpSearchForApiSetA(_DWORD *a1, unsigned __int8 *a2, unsigned __int16 a3)
{
  unsigned __int8 *v4; // rsi
  unsigned int v6; // r9d
  int v7; // edi
  char *v8; // r11
  unsigned int i; // ebp
  char v10; // dl
  __int64 v11; // r11
  int v12; // ecx
  int v13; // r8d
  int v14; // edx
  char *v15; // r14
  unsigned int v16; // r9d
  unsigned __int8 *v17; // rbx
  unsigned int j; // r9d
  unsigned __int8 v19; // r8
  unsigned __int8 v20; // r10
  unsigned __int8 v21; // dl

  v4 = a2;
  v6 = 0;
  v7 = a3;
  if ( a3 )
  {
    v8 = (char *)a2;
    for ( i = 0; i < a3; ++i )
    {
      v10 = *v8 + 32;
      if ( (unsigned __int8)(*v8 - 65) > 0x19u )
      {
        v10 = *v8;
      }
      ++v8;
      v6 = v6 * a1[6] + v10;
    }
  }
  v11 = 0LL;
  v12 = a1[3] - 1;
  v13 = 0;
  while ( v13 <= v12 )
  {
    v14 = (v12 + v13) >> 1;
    v15 = (char *)a1 + (unsigned int)a1[5];
    if ( v6 >= *(_DWORD *)&v15[8 * v14] )
    {
      if ( v6 <= *(_DWORD *)&v15[8 * v14] )
      {
        v11 = (__int64)&a1[6 * *(unsigned int *)&v15[8 * v14 + 4]] + (unsigned int)a1[4];
        if ( v11 )
        {
          if ( !a3 )
          {
            return 0LL;
          }
          v16 = *(_DWORD *)(v11 + 12);
          if ( v16 < 2 )
          {
            return 0LL;
          }
          v17 = (unsigned __int8 *)a1 + *(unsigned int *)(v11 + 4);
          for ( j = v16 >> 1; v7 && j; --j )
          {
            v19 = *v17;
            v20 = *v4 + 32;
            if ( (unsigned __int8)(*v4 - 65) > 0x19u )
            {
              v20 = *v4;
            }
            v21 = v19 + 32;
            if ( (unsigned __int8)(v19 - 65) > 0x19u )
            {
              v21 = *v17;
            }
            if ( v20 < v21 || v20 > v21 )
            {
              return 0LL;
            }
            ++v4;
            --v7;
            v17 += 2;
          }
        }
        return v11;
      }
      v13 = v14 + 1;
    }
    else
    {
      v12 = v14 - 1;
    }
  }
  return v11;
}
