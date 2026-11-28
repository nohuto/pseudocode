/*
 * XREFs of ?_SubmitSearch@CImmersiveLauncherSearchManager@@MEAAJPEBG@Z @ 0x18027D9F0
 * Callers:
 *     ?SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z @ 0x18027D530 (-SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z.c)
 *     ?_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ @ 0x18027D924 (-_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchManager::_SubmitSearch(
        CImmersiveLauncherSearchManager *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // r14
  __int64 result; // rax
  unsigned int v4; // esi

  v2 = *((_QWORD *)this + 12);
  result = 0LL;
  if ( v2 )
  {
    v4 = 1;
    if ( !a2 || !*a2 )
      v4 = 9;
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, _QWORD))(*(_QWORD *)v2 + 32LL))(
             *((_QWORD *)this + 12),
             a2,
             a2,
             v4);
  }
  return result;
}
