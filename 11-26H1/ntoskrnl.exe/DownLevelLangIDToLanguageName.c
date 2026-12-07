/*
 * XREFs of DownLevelLangIDToLanguageName
 * Callers:
 *     CmSelectQualifiedInstallLanguage
 *     ExpSetPendingUILanguage
 *     LdrResSearchResource
 *     PnpGetDeviceInstancePropertyData
 *     PnpGetDeviceInterfacePropertyData
 *     PnpGetDevicePropertyData
 *     RtlLCIDToCultureName
 * Callees:
 *     ?IsNeutralLanguageItem@@YAHPEBUCultureDataType@@@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     bsearch
 */

__int64 __fastcall DownLevelLangIDToLanguageName(__int16 a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int64 v4; // rsi
  char v5; // bl
  const struct CultureDataType *v7; // rcx
  unsigned __int16 *v9; // r8
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int16 Key; // [rsp+60h] [rbp+8h] BYREF

  Key = a1;
  v4 = a3;
  v5 = a4;
  if ( !a2 && a3 )
  {
    return 0LL;
  }
  if ( (a4 & 0xFFFFFFFD) != 0 )
  {
    return 0LL;
  }
  v7 = (const struct CultureDataType *)bsearch(&Key, &off_140002890, 0x1B4uLL, 0x10uLL, CompareLangIDs);
  if ( !v7 || (v5 & 2) == 0 && IsNeutralLanguageItem(v7) )
  {
    return 0LL;
  }
  v9 = *(unsigned __int16 **)v7;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v9[v10] );
  v11 = v10 + 1;
  if ( a2 && (int)StringCchCopyNW(a2, v4, v9, v10 + 1) < 0 )
  {
    return 0LL;
  }
  else
  {
    return v11;
  }
}
