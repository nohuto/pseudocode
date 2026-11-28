/*
 * XREFs of ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A4108
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000EEF0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14000F38C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x1400A5C90 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 */

__int64 __fastcall _GetBuiltInProvidersPolicies(
        int a1,
        unsigned int a2,
        struct _tagEASPolicy *a3,
        unsigned int *a4,
        struct _tagEASPolicy **a5)
{
  unsigned int v5; // ebp
  struct _tagEASPolicy *v9; // rdi
  unsigned int v10; // ebx
  unsigned int i; // r14d
  __int64 v12; // rdx
  int v13; // r8d
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rcx

  v5 = 0;
  *a4 = 0;
  *a5 = 0LL;
  if ( a2 )
  {
    v9 = (struct _tagEASPolicy *)LocalAlloc(0x40u, 32LL * a2);
    if ( !v9 )
    {
      v10 = -1073741801;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225495LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        31,
        L"LocalAlloc",
        &pPassword);
      goto LABEL_24;
    }
    for ( i = 0; i < a2; ++i )
    {
      if ( a1 == 1 )
      {
        v16 = 0LL;
        v12 = 32LL * i;
        while ( (unsigned int)v16 < 5 )
        {
          v13 = *((_DWORD *)a3 + 8 * i);
          if ( v13 == g_dwPasswordProvPolicies[v16] )
            goto LABEL_12;
          v16 = (unsigned int)(v16 + 1);
        }
      }
      else
      {
        if ( a1 == 3 )
        {
          v12 = 32LL * i;
          v13 = *(_DWORD *)((char *)a3 + v12);
          v14 = v13 == 7;
        }
        else
        {
          if ( a1 != 4 )
          {
            v10 = -1073741811;
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225485LL,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              65,
              L"Invalid Provider",
              &pPassword);
            goto LABEL_24;
          }
          v12 = 32LL * i;
          v13 = *(_DWORD *)((char *)a3 + v12);
          v14 = v13 == 6;
        }
        if ( v14 )
        {
LABEL_12:
          v15 = 32LL * v5;
          *(_DWORD *)((char *)v9 + v15) = v13;
          v10 = _myVariantCopy(
                  (struct tagPROPVARIANT *)((char *)v9 + (v15 | 8)),
                  (struct tagPROPVARIANT *)((char *)a3 + (v12 | 8)));
          if ( v10 )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v10,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              71,
              L"_myVariantCopy",
              &pPassword);
            goto LABEL_24;
          }
          ++v5;
        }
      }
    }
    *a4 = v5;
    v5 = 0;
    *a5 = v9;
  }
  v9 = 0LL;
  v10 = 0;
LABEL_24:
  _FreePolicies(v5, v9);
  return v10;
}
