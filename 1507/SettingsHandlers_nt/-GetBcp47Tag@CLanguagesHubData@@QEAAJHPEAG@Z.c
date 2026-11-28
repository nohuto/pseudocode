/*
 * XREFs of ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18020CED8
 * Callers:
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180111C00 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180113E54 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguagesHubData::GetBcp47Tag(CLanguagesHubData *this, int a2, char *a3)
{
  __int64 v4; // r8

  v4 = *(_QWORD *)this + 32LL * a2;
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  return StringCchCopyW(a3, 128LL, (char *)v4);
}
