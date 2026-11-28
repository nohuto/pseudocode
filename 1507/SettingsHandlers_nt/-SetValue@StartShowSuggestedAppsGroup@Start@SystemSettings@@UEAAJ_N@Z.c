/*
 * XREFs of ?SetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8710
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::SetValue(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 184) = a2;
  (*(void (__fastcall **)(SystemSettings::Start::StartShowSuggestedAppsGroup *, SystemSettings::Start::StartShowSuggestedAppsGroup *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
