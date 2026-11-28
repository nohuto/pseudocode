/*
 * XREFs of ?GetLinguisticAlternatives@CAppsSearchBox@@QEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z @ 0x18029CE88
 * Callers:
 *     ?_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294484 (-_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294568 (-_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?FinalizeImeWithAlternatives@CAppsSearchBox@@UEAAJPEBG@Z @ 0x18029CCE0 (-FinalizeImeWithAlternatives@CAppsSearchBox@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsSearchBox::GetLinguisticAlternatives(
        CAppsSearchBox *this,
        struct ITextWithLinguisticAlternatives **a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 37);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct ITextWithLinguisticAlternatives **))(*(_QWORD *)v2 + 128LL))(
             *((_QWORD *)this + 37),
             a2);
  else
    return 2147943568LL;
}
