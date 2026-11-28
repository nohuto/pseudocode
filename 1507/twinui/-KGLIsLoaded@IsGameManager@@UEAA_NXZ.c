/*
 * XREFs of ?KGLIsLoaded@IsGameManager@@UEAA_NXZ @ 0x1800383E0
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsGameManager::KGLIsLoaded(IsGameManager *this)
{
  return *((_QWORD *)this + 3) != 0LL;
}
