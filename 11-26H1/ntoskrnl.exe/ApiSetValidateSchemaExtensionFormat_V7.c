/*
 * XREFs of ApiSetValidateSchemaExtensionFormat_V7
 * Callers:
 *     ApiSetValidateSchemaFormat
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetValidateSchemaExtensionFormat_V7(__int64 a1, unsigned int a2)
{
  unsigned __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // edx
  unsigned int v6; // ecx
  __int64 v7; // r10
  unsigned int i; // esi
  unsigned int v9; // r11d
  unsigned int v10; // eax
  __int16 v11; // bx
  unsigned int v12; // edi
  unsigned int v13; // r11d
  unsigned int v14; // eax
  unsigned int v15; // r11d
  unsigned int v16; // ecx

  if ( !a2 )
  {
    return (unsigned int)-1073741596;
  }
  v3 = *(unsigned int *)(a1 + 4);
  if ( !(_DWORD)v3 || (unsigned int)v3 > a2 || a2 < 0x14 || (unsigned int)v3 < 0x14 )
  {
    return (unsigned int)-1073741596;
  }
  v4 = *(unsigned __int16 *)(a1 + 16);
  v5 = 0;
  if ( (_WORD)v4 )
  {
    v6 = *(_DWORD *)(a1 + 8);
    if ( v6 > (unsigned int)v3 )
    {
      return (unsigned int)-1073741596;
    }
    if ( v6 + v4 < v6 )
    {
      return v5;
    }
    if ( v6 + v4 > (unsigned int)v3 )
    {
      return (unsigned int)-1073741596;
    }
  }
  v7 = *(unsigned __int16 *)(a1 + 18);
  if ( (_WORD)v7 )
  {
    if ( 20 * v7 + 20 <= v3 )
    {
      for ( i = *(_DWORD *)(a1 + 12); i <= v3 - 20; i += 20 )
      {
        v9 = *(_DWORD *)(a1 + i);
        if ( v9 > (unsigned int)v3 )
        {
          break;
        }
        v10 = v9 + *(unsigned __int16 *)(a1 + i + 8);
        if ( v10 < v9 )
        {
          return v5;
        }
        if ( v10 > (unsigned int)v3 )
        {
          break;
        }
        v11 = *(_WORD *)(a1 + i + 10);
        if ( v11 )
        {
          v12 = *(_DWORD *)(a1 + i + 4);
          while ( v12 <= v3 - 16 )
          {
            v13 = *(_DWORD *)(a1 + v12);
            if ( v13 > (unsigned int)v3 )
            {
              break;
            }
            v14 = v13 + *(unsigned __int16 *)(a1 + v12 + 8);
            if ( v14 < v13 )
            {
              return v5;
            }
            if ( v14 > (unsigned int)v3 )
            {
              break;
            }
            v15 = *(_DWORD *)(a1 + v12 + 4);
            if ( v15 > (unsigned int)v3 )
            {
              break;
            }
            v16 = v15 + *(unsigned __int16 *)(a1 + v12 + 10);
            if ( v16 < v15 )
            {
              return v5;
            }
            if ( v16 > (unsigned int)v3 )
            {
              break;
            }
            v12 += 16;
            if ( !--v11 )
            {
              goto LABEL_27;
            }
          }
          return (unsigned int)-1073741596;
        }
LABEL_27:
        LOWORD(v7) = v7 - 1;
        if ( !(_WORD)v7 )
        {
          return v5;
        }
      }
    }
    return (unsigned int)-1073741596;
  }
  return v5;
}
