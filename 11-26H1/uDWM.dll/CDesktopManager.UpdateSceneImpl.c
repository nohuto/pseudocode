/*
 * XREFs of ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?UpdateScene@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?DestroyPendingSprites@CWindowList@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendRoundTripRequest@CDesktopManager@@QEAAJPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopManager::UpdateSceneImpl(CDesktopManager *this, struct CVisual *a2)
{
  CDesktopManager *v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CDesktopManager::s_pDesktopManagerInstance;
  (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 48LL))(a2);
  CWindowList::DestroyPendingSprites(*((CWindowList **)v2 + 53));
  if ( *((_BYTE *)v2 + 18) )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)v2 + 138) )
  {
    return 0LL;
  }
  if ( *((_BYTE *)v2 + 19) )
  {
    return 0LL;
  }
  *((_BYTE *)v2 + 19) = 1;
  v3 = CDesktopManager::SendRoundTripRequest(v2, 0LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1703LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
