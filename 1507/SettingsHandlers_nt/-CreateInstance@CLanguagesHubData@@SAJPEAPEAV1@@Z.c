/*
 * XREFs of ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18020CE78
 * Callers:
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180111C00 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180113E54 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLanguagesHubData::CreateInstance(struct CLanguagesHubData **a1)
{
  struct CLanguagesHubData *v2; // rax
  __int64 result; // rax

  v2 = (struct CLanguagesHubData *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  if ( v2 )
    return GetUserLanguageList(v2);
  result = 2147942414LL;
  *a1 = 0LL;
  return result;
}
