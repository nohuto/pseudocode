/*
 * XREFs of ApiSetValidateSchemaFormat
 * Callers:
 *     ApiSetComposeSchema
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpSearchForApiSet
 *     ApiSetValidateSchemaExtensionFormat_V7
 *     ApiSetValidateSchemaFormat_V7
 *     RtlULongLongToULong
 */

__int64 __fastcall ApiSetValidateSchemaFormat(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  NTSTATUS v5; // ecx
  ULONG v6; // r9d
  ULONG v7; // esi
  __int64 i; // rbp
  __int64 v9; // rax
  unsigned int *v10; // rdi
  unsigned int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // ecx
  ULONG v14; // r9d
  __int64 v15; // r14
  __int64 v16; // r9
  unsigned int v17; // ecx
  unsigned int v18; // r11d
  __int64 j; // r8
  __int64 v20; // rax
  unsigned int v21; // r10d
  unsigned int v22; // edi
  ULONG v23; // ecx
  unsigned int v24; // r10d
  unsigned int v25; // eax
  ULONG v26; // ecx
  ULONG pulResult; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_BYTE *)a1 == 7;
  pulResult = 0;
  if ( v2 )
  {
    if ( (*(_BYTE *)(a1 + 2) & 2) != 0 )
    {
      return ApiSetValidateSchemaExtensionFormat_V7(a1, a2);
    }
    return ApiSetValidateSchemaFormat_V7(a1, a2);
  }
  if ( *(_DWORD *)a1 == 6 )
  {
    if ( *(_DWORD *)(a1 + 16) <= 8u )
    {
LABEL_10:
      if ( a2 >= 0x1C && *(_DWORD *)(a1 + 4) <= a2 )
      {
        v5 = RtlULongLongToULong(24LL * *(unsigned int *)(a1 + 12), &pulResult);
        if ( v5 < 0 )
        {
          return (unsigned int)v5;
        }
        v7 = pulResult + 28;
        if ( pulResult >= 0xFFFFFFE4 )
        {
          return (unsigned int)-1073741675;
        }
        if ( v7 <= v6 )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v9 = *(unsigned int *)(a1 + 12);
            if ( (unsigned int)i >= (unsigned int)v9 )
            {
              break;
            }
            v10 = (unsigned int *)(a1 + *(unsigned int *)(a1 + 16) + 24 * i);
            v11 = v10[2];
            if ( v11 > 0xFFFF )
            {
              return (unsigned int)-1073741596;
            }
            if ( v10[3] > 0xFFFF )
            {
              return (unsigned int)-1073741596;
            }
            v12 = v10[1];
            if ( (_DWORD)v12 )
            {
              if ( (unsigned int)v12 < v7 )
              {
                return (unsigned int)-1073741596;
              }
            }
            v13 = v12 + v11;
            if ( v13 < (unsigned int)v12 )
            {
              return (unsigned int)-1073741675;
            }
            if ( v13 > *(_DWORD *)(a1 + 4) )
            {
              return (unsigned int)-1073741596;
            }
            if ( (unsigned int *)ApiSetpSearchForApiSet(
                                   (_DWORD *)a1,
                                   (const WCHAR *)(a1 + v12),
                                   *((_WORD *)v10 + 6) >> 1) != v10 )
            {
              return (unsigned int)-1073741596;
            }
            v14 = v10[4];
            if ( v14 )
            {
              if ( v14 < v7 )
              {
                return (unsigned int)-1073741596;
              }
            }
            v15 = v10[5];
            v5 = RtlULongLongToULong(20 * v15, &pulResult);
            if ( v5 < 0 )
            {
              return (unsigned int)v5;
            }
            v17 = v16 + pulResult;
            if ( (unsigned int)v16 + pulResult < (unsigned int)v16 )
            {
              return (unsigned int)-1073741675;
            }
            v18 = *(_DWORD *)(a1 + 4);
            pulResult += v16;
            if ( v17 > v18 )
            {
              return (unsigned int)-1073741596;
            }
            for ( j = 0LL; (unsigned int)j < (unsigned int)v15; j = (unsigned int)(j + 1) )
            {
              v20 = a1 + v16;
              v21 = *(_DWORD *)(a1 + v16 + 20 * j + 8);
              if ( v21 > 0xFFFF )
              {
                return (unsigned int)-1073741596;
              }
              v22 = *(_DWORD *)(v20 + 20 * j + 16);
              if ( v22 > 0xFFFF )
              {
                return (unsigned int)-1073741596;
              }
              v23 = *(_DWORD *)(v20 + 20 * j + 4);
              if ( v23 )
              {
                if ( v23 < v7 )
                {
                  return (unsigned int)-1073741596;
                }
              }
              v24 = v23 + v21;
              if ( v24 < v23 )
              {
                return (unsigned int)-1073741675;
              }
              if ( v24 > v18 )
              {
                return (unsigned int)-1073741596;
              }
              v25 = *(_DWORD *)(v20 + 20 * j + 12);
              if ( v25 )
              {
                if ( v25 < v7 )
                {
                  return (unsigned int)-1073741596;
                }
              }
              if ( v25 + v22 < v25 )
              {
                return (unsigned int)-1073741675;
              }
              if ( v25 + v22 > v18 )
              {
                return (unsigned int)-1073741596;
              }
            }
          }
          v5 = RtlULongLongToULong(8 * v9, &pulResult);
          if ( v5 < 0 )
          {
            return (unsigned int)v5;
          }
          v26 = *(_DWORD *)(a1 + 20);
          if ( v26 + pulResult >= v26 )
          {
            return *(_DWORD *)(a1 + 4) < v26 + pulResult ? 0xC00000E4 : 0;
          }
          return (unsigned int)-1073741675;
        }
      }
      return (unsigned int)-1073741596;
    }
    if ( *(_BYTE *)(a1 + 28) == 7 )
    {
      return ApiSetValidateSchemaFormat_V7(a1, a2);
    }
  }
  if ( *(_DWORD *)a1 > 4u )
  {
    goto LABEL_10;
  }
  return (unsigned int)-1073741637;
}
