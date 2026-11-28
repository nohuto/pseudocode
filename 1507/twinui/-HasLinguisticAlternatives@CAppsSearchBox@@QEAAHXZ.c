/*
 * XREFs of ?HasLinguisticAlternatives@CAppsSearchBox@@QEAAHXZ @ 0x18029CF8C
 * Callers:
 *     ?_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294484 (-_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294568 (-_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsSearchBox::HasLinguisticAlternatives(CAppsSearchBox *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 37);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 120LL))(*((_QWORD *)this + 37));
  return result;
}
