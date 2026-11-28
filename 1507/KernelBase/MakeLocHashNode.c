/*
 * XREFs of MakeLocHashNode @ 0x18000CF4C
 * Callers:
 *     NlsProcessInitialize @ 0x18000CE88 (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     GetWindowsLocaleData @ 0x18000D018 (GetWindowsLocaleData.c)
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000F2F4 (MakeLocHashNodeFromSystemLocale.c)
 *     FindLocaleHashNode @ 0x180017DD4 (FindLocaleHashNode.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x18005D358 (GetLocaleNullStringFromArrayInPool.c)
 *     CreateTransientLocales @ 0x180068D44 (CreateTransientLocales.c)
 *     IsValidSortId @ 0x1800A3C48 (IsValidSortId.c)
 */

__int64 __fastcall MakeLocHashNode(unsigned int a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  __int16 v4; // bp
  unsigned int *WindowsLocaleData; // rax
  const wchar_t *LocaleNullStringFromArrayInPool; // rax

  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  v3 = HIWORD(a1);
  v4 = BYTE2(a1) & 0xF;
  if ( (a1 & 0xF0000) != 0 && !(unsigned int)IsValidSortId() )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
  if ( WindowsLocaleData )
  {
    if ( (_WORD)a1 == 127 )
    {
      return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, a1);
    }
    else
    {
      if ( v4 )
        LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                             qword_1801B8440,
                                                             WindowsLocaleData[54],
                                                             (v3 & 0xF) - 1);
      else
        LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_1801B8440 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    }
  }
  else
  {
    if ( (unsigned int)CreateTransientLocales() )
      return FindLocaleHashNode(a1);
    return v2;
  }
}
