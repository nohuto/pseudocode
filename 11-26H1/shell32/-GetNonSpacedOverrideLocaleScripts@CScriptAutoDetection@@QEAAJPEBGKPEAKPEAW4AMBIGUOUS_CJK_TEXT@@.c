/*
 * XREFs of ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180372898
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180371D3C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x180372C20 (-HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z.c)
 *     ?IsLangIdCJK@@YA_NG@Z @ 0x1803730FC (-IsLangIdCJK@@YA_NG@Z.c)
 *     ?IsLocaleCJK@@YA_NK@Z @ 0x18037311C (-IsLocaleCJK@@YA_NK@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
        CScriptAutoDetection *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        enum AMBIGUOUS_CJK_TEXT *a5,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a6)
{
  enum AMBIGUOUS_CJK_TEXT *v6; // rdi
  enum SPECIAL_SCRIPTS_FOUND_FLAGS *v7; // r14
  unsigned int HasSpecialScript; // esi
  char v13; // r11
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned int i; // eax
  char v17; // dl
  unsigned __int16 v18; // r9
  unsigned int v19; // eax
  char v20; // cl
  LANGID UserDefaultLangID; // ax
  unsigned int v22; // edx
  LANGID UserDefaultUILanguage; // ax
  LANGID SystemDefaultLangID; // ax
  int v26; // [rsp+90h] [rbp+18h] BYREF

  v6 = a5;
  v7 = a6;
  *a4 = a3;
  *(_DWORD *)v6 = 0;
  HasSpecialScript = 0;
  *(_DWORD *)v7 = 0;
  v13 = 1;
  if ( a2 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 0LL;
  do
  {
    if ( v15 >= v14 )
      return HasSpecialScript;
    for ( i = 0; ; ++i )
    {
      v17 = 0;
      if ( i >= 0xA )
        break;
      v18 = a2[v15];
      if ( word_180669CE0[2 * i] <= v18 && v18 <= word_180669CE0[2 * i + 1] )
      {
        v17 = 1;
        break;
      }
    }
    ++v15;
    v13 &= -(v17 != 0);
  }
  while ( v13 );
  v26 = 0;
  LODWORD(a5) = 0;
  LODWORD(a6) = 0;
  HasSpecialScript = CScriptAutoDetection::HasSpecialScript(
                       this,
                       a2,
                       (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v26,
                       (unsigned int *)&a5,
                       (unsigned int *)&a6);
  if ( (HasSpecialScript & 0x80000000) != 0 )
  {
    if ( HasSpecialScript == -2147023611 )
      return 0;
  }
  else
  {
    v19 = (unsigned int)a5;
    v20 = v26;
    *(_DWORD *)v7 = v26;
    if ( v19 )
      *a4 = v19;
    if ( (v20 & 1) != 0 )
    {
      *a4 = 1041;
LABEL_22:
      *(_DWORD *)v6 = (v20 & 4) != 0;
      return HasSpecialScript;
    }
    if ( (v20 & 2) != 0 )
    {
      *a4 = 1042;
      goto LABEL_22;
    }
    if ( v19 || !(_DWORD)a6 )
    {
      if ( (v20 & 4) != 0 )
      {
        if ( IsLocaleCJK(a3) )
        {
          *a4 = a3;
        }
        else
        {
          UserDefaultLangID = GetUserDefaultLangID();
          if ( !IsLangIdCJK(UserDefaultLangID) )
          {
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            if ( !IsLangIdCJK(UserDefaultUILanguage) )
            {
              SystemDefaultLangID = GetSystemDefaultLangID();
              if ( !IsLangIdCJK(SystemDefaultLangID) )
              {
                *a4 = 1041;
                *(_DWORD *)v6 = 3;
                return HasSpecialScript;
              }
            }
          }
          *a4 = v22;
        }
        *(_DWORD *)v6 = 2;
      }
    }
    else
    {
      *a4 = (unsigned int)a6;
    }
  }
  return HasSpecialScript;
}
