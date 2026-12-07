/*
 * XREFs of IsDesktopWindow
 * Callers:
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ChangeRedirectionParentInDCEs
 *     ComposeWindow
 *     CreateOrGetRedirectionBitmap
 *     LinkWindow
 *     RecreateRedirectionBitmap
 *     TrackLayeredZorder
 *     UnlinkWindow
 *     UnredirectDCEs
 *     UserGetRedirectedWindowOrigin
 *     ValidateNewParent
 *     ValidateParentDepth
 *     xxxCreateWindowEx
 *     xxxSetLayeredWindow
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

bool __fastcall IsDesktopWindow(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // r8

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0LL;
  if ( v1 )
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 )
    {
      v2 = *(_QWORD *)(v3 + 24);
    }
  }
  return a1 == v2;
}
