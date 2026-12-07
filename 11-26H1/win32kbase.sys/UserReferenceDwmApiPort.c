/*
 * XREFs of UserReferenceDwmApiPort
 * Callers:
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSetChildRootVisual
 *     xxxUserSetDisplayConfig
 * Callees:
 *     GreIsDwmStateLocked
 *     GreLockDwmState
 *     GreUnlockDwmState
 */

__int64 __fastcall UserReferenceDwmApiPort(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx

  v1 = 0;
  if ( !GreIsDwmStateLocked(a1) )
  {
    GreLockDwmState(v3);
    v1 = 1;
  }
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v7 = *(_QWORD *)(UserSessionState + 71840);
  if ( v7 )
  {
    ObfReferenceObject(*(PVOID *)(UserSessionState + 71840));
  }
  if ( v1 )
  {
    GreUnlockDwmState(v6);
  }
  return v7;
}
