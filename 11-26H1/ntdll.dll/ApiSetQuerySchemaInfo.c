/*
 * XREFs of ApiSetQuerySchemaInfo
 * Callers:
 *     ApiSetQueryApiSetPresenceEx
 * Callees:
 *     ApiSetpSearchForApiSet
 *     ApiSetQuerySchemaInfo_V7
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall ApiSetQuerySchemaInfo(__int64 a1, unsigned __int16 *a2, char *a3, bool *a4)
{
  _DWORD *v7; // rdi
  __int64 result; // rax
  __int64 v9; // rcx
  char v10; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // r10
  _WORD *v13; // rax
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r12d
  _WORD *v17; // r11
  int v18; // r9d
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // r8
  char *v22; // r9
  unsigned int v23; // ecx
  char *v24; // r9
  int v25; // r8d
  int v26; // eax
  bool v27; // bl
  char v28; // si
  unsigned __int16 *v29; // rdx
  __int64 v30; // rax
  unsigned int *v31; // rdx

  *a3 = 0;
  *a4 = 0;
  v7 = (_DWORD *)a1;
  if ( *(_BYTE *)a1 == 7 )
  {
    return ApiSetQuerySchemaInfo_V7(a1, (__int64)a2, a3, a4);
  }
  if ( *(_DWORD *)a1 == 6 && *(_DWORD *)(a1 + 16) > 8u )
  {
    a1 += 28LL;
    if ( *(_BYTE *)a1 == 7 )
    {
      return ApiSetQuerySchemaInfo_V7(a1, (__int64)a2, a3, a4);
    }
  }
  v9 = *a2;
  v10 = 0;
  if ( (unsigned __int16)v9 >= 8u )
  {
    v11 = **((_QWORD **)a2 + 1) & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v11 == 0x2D004900500041LL || v11 == 0x2D005400580045LL )
    {
      v10 = 1;
    }
  }
  v12 = *((_QWORD *)a2 + 1);
  if ( v10 )
  {
    v13 = (_WORD *)(v12 + v9);
    v14 = v9;
    do
    {
      if ( v14 <= 1 )
      {
        break;
      }
      --v13;
      v14 -= 2;
    }
    while ( *v13 != 45 );
    if ( (unsigned __int16)v14 >= 2u )
    {
      v15 = ((unsigned int)v9 - (unsigned __int16)v14) >> 1;
      if ( v15 )
      {
        if ( *(_WORD *)((unsigned __int16)v14 + v12) == 45 )
        {
          v16 = 0;
          v17 = (_WORD *)((unsigned __int16)v14 + v12 + 2);
          v18 = v15 - 1;
          if ( v15 != 1 )
          {
            while ( v18 > 0 )
            {
              if ( (unsigned __int16)(*v17 - 48) > 9u )
              {
                return 3221225485LL;
              }
              v19 = (unsigned __int16)*v17++;
              --v18;
              v16 = v19 + 2 * (5 * v16 - 24);
            }
            v29 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
            v28 = 0;
            v27 = 0;
            v30 = ApiSetpSearchForApiSet(v7, v29, (unsigned __int16)v14 >> 1);
            v31 = (unsigned int *)v30;
            if ( v30 )
            {
              v20 = (unsigned int)(*(_DWORD *)(v30 + 8) - *(_DWORD *)(v30 + 12)) >> 1;
              if ( v20 )
              {
                v21 = v31[3];
                v22 = (char *)v7 + v31[1];
                if ( *(_WORD *)&v22[v21] == 45 )
                {
                  v23 = 0;
                  v24 = &v22[v21 + 2];
                  v25 = v20 - 1;
                  if ( v20 != 1 )
                  {
                    while ( v25 > 0 )
                    {
                      if ( (unsigned __int16)(*(_WORD *)v24 - 48) > 9u )
                      {
                        goto LABEL_32;
                      }
                      v26 = *(unsigned __int16 *)v24;
                      v24 += 2;
                      --v25;
                      v23 = v26 + 2 * (5 * v23 - 24);
                    }
                    if ( v16 <= v23 )
                    {
                      v28 = 1;
                      if ( v31[5] )
                      {
                        v27 = *(_DWORD *)((char *)v7 + v31[4] + 16) != 0;
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_32;
          }
        }
      }
    }
    return 3221225485LL;
  }
  if ( (unsigned __int16)v9 >= 0x14u )
  {
    LOWORD(v9) = 20;
  }
  if ( RtlCompareUnicodeStrings(
         *((PCWCH *)a2 + 1),
         (unsigned __int64)(unsigned __int16)v9 >> 1,
         L"schemaext-",
         0xAuLL,
         1u) )
  {
    return 3221225485LL;
  }
  v27 = ApiSetpSearchForApiSet(v7, *((unsigned __int16 **)a2 + 1), *a2 >> 1) != 0;
  v28 = v27;
LABEL_32:
  *a3 = v28;
  result = 0LL;
  *a4 = v27;
  return result;
}
