/*
 * XREFs of IsValidLanguageGroup @ 0x18009E150
 * Callers:
 *     Internal_EnumLanguageGroupLocales @ 0x1800A03C0 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     OpenLangGroupsKey @ 0x18000DD3C (OpenLangGroupsKey.c)
 *     NlsConvertIntegerToString @ 0x18000DDA0 (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x18000E880 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidLanguageGroup(LGRPID LanguageGroup, DWORD dwFlags)
{
  WCHAR *v2; // rbp
  char v4; // bl
  HANDLE v5; // rcx
  BOOL result; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD v9[2]; // [rsp+50h] [rbp+0h] BYREF

  v2 = (WCHAR *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL);
  v4 = dwFlags;
  result = 0;
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) == 0 && (dwFlags & 0xFFFFFFFC) == 0 )
  {
    if ( (unsigned int)OpenLangGroupsKey() )
    {
      if ( !NlsConvertIntegerToString(LanguageGroup, 0x10u, 1u, v2 + 8, 0x104u) )
      {
        v5 = hLangGroupsKey;
        *(_QWORD *)v2 = v2 + 272;
        if ( (int)QueryRegValue(v5, v2 + 8, (void **)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL), 0x214u, 1, 0LL) >= 0 )
        {
          if ( (v4 & 1) == 0 )
            return 1;
          v7 = *(_QWORD *)v2;
          if ( *(_DWORD *)(*(_QWORD *)v2 + 12LL) > 2u )
          {
            v8 = *(unsigned int *)(v7 + 8);
            if ( *(_WORD *)(v8 + v7) == 49 && !*(_WORD *)(v8 + v7 + 2) )
              return 1;
          }
        }
      }
    }
  }
  return result;
}
