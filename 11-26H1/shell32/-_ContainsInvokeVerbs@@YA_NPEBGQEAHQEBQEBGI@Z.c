/*
 * XREFs of ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180039B90
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FA060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180228BD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804F008C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall _ContainsInvokeVerbs(
        LPCWSTR pszStr2,
        int *const a2,
        const unsigned __int16 *const *a3,
        unsigned int a4)
{
  const unsigned __int16 *const *v5; // rsi
  const WCHAR *v7; // r14
  char v8; // r12
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edi
  WCHAR *v11; // rax
  const WCHAR *k; // rbx
  PWSTR v13; // rax
  PWSTR v14; // rsi
  unsigned int v15; // edi
  WCHAR *v16; // rax
  const WCHAR *j; // rbx
  PWSTR v18; // rax
  PWSTR v19; // rsi
  unsigned int v20; // edi
  WCHAR *v21; // rax
  const WCHAR *i; // rbx
  PWSTR v23; // rax
  PWSTR v24; // rsi
  unsigned int m; // ebx
  PWSTR v29; // [rsp+40h] [rbp-C0h]
  PWSTR v30; // [rsp+40h] [rbp-C0h]
  PWSTR v31; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v32[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStart[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszStr2a[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR v35[264]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v5 = a3;
  v7 = pszStr2;
  v8 = 0;
  if ( (int)StringCchPrintfW(v32, 0x31uLL, L"CLSID\\%s", pszStr2) < 0 )
    return v8;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    v20 = 0;
    if ( (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs", 2, v35, 0x104u) >= 0 && v35[0] )
    {
      v21 = v35;
      do
      {
        for ( i = v21; i; ++i )
        {
          if ( *i != 32 )
            break;
        }
        v23 = StrChrW(i, 0x3Bu);
        v31 = v23;
        v24 = v23;
        if ( v23 )
          *v23 = 0;
        if ( *i )
        {
          if ( a4 )
          {
            do
            {
              if ( !StrCmpICW(a3[v20], i) )
              {
                v8 = 1;
                a2[v20] = 1;
              }
              ++v20;
            }
            while ( v20 < a4 );
            v24 = v31;
          }
          v20 = 0;
        }
        v21 = v24 + 1;
      }
      while ( v24 && *v21 );
      goto LABEL_76;
    }
    goto LABEL_77;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
  {
    if ( (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs", 2, pszStr2a, 0x104u) >= 0 && pszStr2a[0] )
    {
      v15 = 0;
    }
    else
    {
      v15 = 0;
      if ( (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs_57785863", 2, pszStr2a, 0x104u) < 0
        || !pszStr2a[0] )
      {
        goto LABEL_77;
      }
    }
    v16 = pszStr2a;
    do
    {
      for ( j = v16; j; ++j )
      {
        if ( *j != 32 )
          break;
      }
      v18 = StrChrW(j, 0x3Bu);
      v30 = v18;
      v19 = v18;
      if ( v18 )
        *v18 = 0;
      if ( *j )
      {
        if ( a4 )
        {
          do
          {
            if ( !StrCmpICW(a3[v15], j) )
            {
              v8 = 1;
              a2[v15] = 1;
            }
            ++v15;
          }
          while ( v15 < a4 );
          v19 = v30;
        }
        v15 = 0;
      }
      v16 = v19 + 1;
    }
    while ( v19 && *v16 );
    goto LABEL_76;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl) )
  {
    if ( ((int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs", 2, pszStart, 0x104u) < 0 || !pszStart[0])
      && ((int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs_57785863", 2, pszStart, 0x104u) < 0
       || !pszStart[0]) )
    {
      v9 = L"ImplementsVerbs_60813048";
      goto LABEL_12;
    }
LABEL_20:
    v10 = 0;
    goto LABEL_21;
  }
  if ( (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs", 2, pszStart, 0x104u) >= 0 && pszStart[0]
    || (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs_57785863", 2, pszStart, 0x104u) >= 0
    && pszStart[0]
    || (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, L"ImplementsVerbs_60813048", 2, pszStart, 0x104u) >= 0
    && pszStart[0] )
  {
    goto LABEL_20;
  }
  v9 = L"ImplementsVerbs_62059635";
LABEL_12:
  v10 = 0;
  if ( (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v32, v9, 2, pszStart, 0x104u) >= 0 && pszStart[0] )
  {
LABEL_21:
    v11 = pszStart;
    do
    {
      for ( k = v11; k; ++k )
      {
        if ( *k != 32 )
          break;
      }
      v13 = StrChrW(k, 0x3Bu);
      v29 = v13;
      v14 = v13;
      if ( v13 )
        *v13 = 0;
      if ( *k )
      {
        if ( a4 )
        {
          do
          {
            if ( !StrCmpICW(a3[v10], k) )
            {
              v8 = 1;
              a2[v10] = 1;
            }
            ++v10;
          }
          while ( v10 < a4 );
          v14 = v29;
        }
        v10 = 0;
      }
      v11 = v14 + 1;
    }
    while ( v14 && *v11 );
LABEL_76:
    v5 = a3;
    v7 = pszStr2;
  }
LABEL_77:
  for ( m = 0; m < a4; ++m )
  {
    if ( !StrCmpICW(v5[m], v7) )
    {
      v8 = 1;
      a2[m] = 1;
    }
  }
  return v8;
}
