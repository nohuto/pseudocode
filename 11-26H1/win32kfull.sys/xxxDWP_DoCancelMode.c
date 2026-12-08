/*
 * XREFs of ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserModeSupportsUserModeScrollBars@NonClient@Scrollbar@@YA_NXZ
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     xxxClientEndScroll
 *     xxxEndMenu
 *     xxxEndScroll
 *     xxxReleaseCapture
 */

void __fastcall xxxDWP_DoCancelMode(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rsi
  struct tagWND *v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rdx
  Scrollbar::NonClient *v6; // rcx
  struct tagTHREADINFO *v7; // rcx
  __int64 v8; // rax
  __int64 UserSessionState; // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = PtiCurrent();
  v3 = *(struct tagWND **)(*((_QWORD *)v2 + 58) + 128LL);
  v4 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 640LL);
  if ( v4 && a1 == *(struct tagWND **)(*(_QWORD *)v4 + 8LL) && (*(_DWORD *)(v4 + 8) & 0x100) == 0 )
  {
    MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
      (MenuStateOwnerLockxxxUnlock *)&v10,
      (struct tagTHREADINFO **)v4);
    xxxEndMenu(v4);
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v10);
  }
  if ( v3 == a1 )
  {
    if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
      && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v6, v5) )
    {
      v7 = PtiCurrent();
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v7 + 130, 0, 0) & 1) == 0 )
      {
        xxxClientEndScroll(*(_QWORD *)a1);
      }
    }
    else
    {
      v7 = *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 2) + 744LL);
      if ( v7 && *((_QWORD *)v7 + 6) )
      {
        xxxEndScroll((HWND)a1, 1LL);
      }
    }
    v8 = *((_QWORD *)v2 + 88);
    if ( v8 )
    {
      *(_DWORD *)(v8 + 200) |= 8u;
      _InterlockedAnd((volatile signed __int32 *)v2 + 130, 0xFFFF7FFF);
      UserSessionState = W32GetUserSessionState(v7, v5);
      CCursorClip::ClearClip(*(_QWORD *)(UserSessionState + 37408));
    }
    xxxReleaseCapture();
  }
}
