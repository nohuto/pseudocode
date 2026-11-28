/*
 * XREFs of wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___ @ 0x1801E5660
 * Callers:
 *     _CPenWorkspaceExperienceManager::Hide_::_1_::dtor$0 @ 0x1803BE810 (_CPenWorkspaceExperienceManager--Hide_--_1_--dtor$0.c)
 * Callees:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801E77D8 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CPenWorkspaceExperienceManager::DestroyExperienceView(*(CPenWorkspaceExperienceManager **)a1);
  }
  return result;
}
