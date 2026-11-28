/*
 * XREFs of ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1800AC6A8
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1802C4CD0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1800BD760 (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(CPlaybackManager *a1, int a2, int a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v6; // edx
  int v7; // edx

  v3 = 1;
  v4 = a2 - 5;
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      v7 = v6 - 7;
      if ( v7 )
      {
        if ( v7 == 1 && a3 )
          return 2 - (unsigned int)((unsigned int)CPlaybackManager::IsSessionIdle(a1) != 0);
      }
      else
      {
        return 0;
      }
    }
  }
  return v3;
}
