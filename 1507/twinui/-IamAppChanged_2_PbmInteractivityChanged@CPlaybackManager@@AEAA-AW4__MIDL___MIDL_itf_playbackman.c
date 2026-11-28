/*
 * XREFs of ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1801B7578
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBGW4IMM_APP_CHANGED@@@Z @ 0x180443D10 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBGW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x180443F20 (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(CPlaybackManager *a1, int a2, int a3)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 > 6 )
  {
    if ( a2 == 13 )
    {
      return 0LL;
    }
    else if ( a2 == 14 )
    {
      if ( a3 )
        return 2 - (unsigned int)((unsigned int)CPlaybackManager::IsSessionIdle(a1) != 0);
    }
  }
  return result;
}
