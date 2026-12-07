/*
 * XREFs of DwmCheckForDeferredUpdateSpriteCommands
 * Callers:
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DwmCheckForDeferredUpdateSpriteCommands(__int64 a1)
{
  __int64 SessionState; // rax
  unsigned int v3; // r8d
  __int64 v4; // r9
  unsigned int v5; // edx

  SessionState = W32GetSessionState();
  v3 = 0;
  v4 = *(_QWORD *)(SessionState + 96);
  v5 = 1;
  while ( v3 < *(_DWORD *)(v4 + 716) )
  {
    if ( *(_QWORD *)(196LL * v3 + v4 + 888) == a1 )
    {
      return v5;
    }
    ++v3;
  }
  *(_BYTE *)(v4 + 4644) = 1;
  return 0;
}
