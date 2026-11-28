/*
 * XREFs of ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x18058E250
 * Callers:
 *     EasEngineIsEASInstalled @ 0x18058DC28 (EasEngineIsEASInstalled.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18027CF7C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _ParsePolicies(
        unsigned int a1,
        struct _tagEASPolicy *a2,
        struct _tagPasswordPolicies *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  unsigned int v8; // r9d
  __int64 v9; // rax
  unsigned __int16 v10; // cx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // ebx
  int v22; // [rsp+20h] [rbp-28h]
  const wchar_t *v23; // [rsp+28h] [rbp-20h]

  *a4 = 0;
  v8 = 0;
  *(_QWORD *)((char *)a3 + 12) = 0LL;
  *a5 = 0;
  *a6 = 0;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  while ( v8 < a1 )
  {
    v9 = 32LL * v8;
    v10 = *(_WORD *)((char *)a2 + v9 + 8);
    if ( v10 >= 2u )
    {
      if ( v10 == 19 )
      {
        v11 = *(_DWORD *)((char *)a2 + v9 + 16);
      }
      else
      {
        if ( v10 != 11 )
        {
          v20 = -1073741637;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225659LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            728,
            L"Invalid Policy Type",
            &pszStart);
          return v20;
        }
        if ( *((_DWORD *)a2 + 8 * v8) != 5 && *((_DWORD *)a2 + 8 * v8) != 8 )
        {
          v23 = L"Invalid policy value";
          v22 = 720;
LABEL_29:
          v20 = -1073741811;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225485LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            v22,
            v23,
            &pszStart);
          return v20;
        }
        v11 = *(__int16 *)((char *)a2 + v9 + 16);
      }
      v12 = *((_DWORD *)a2 + 8 * v8);
      if ( v12 >= 9 )
      {
        v23 = L"Invalid policy value:For new policies update nALL_POLICIES";
        v22 = 734;
        goto LABEL_29;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    if ( v19 == 1 )
                      *a6 = v11 != 0;
                  }
                  else
                  {
                    *a5 = v11;
                  }
                }
                else
                {
                  *a4 = v11;
                }
              }
              else
              {
                *((_DWORD *)a3 + 4) = v11 != 0;
              }
            }
            else
            {
              *((_DWORD *)a3 + 3) = v11;
            }
          }
          else
          {
            *((_DWORD *)a3 + 2) = v11;
          }
        }
        else
        {
          *((_DWORD *)a3 + 1) = v11;
        }
      }
      else
      {
        *(_DWORD *)a3 = v11;
      }
    }
    ++v8;
  }
  return 0;
}
