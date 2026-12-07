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
  __int64 v2; // rcx
  struct tagTHREADINFO *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  struct tagWND *v6; // rbp
  struct tagTHREADINFO *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rdx
  Scrollbar::NonClient *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagTHREADINFO *v13; // rcx
  __int64 v14; // rax
  __int64 UserSessionState; // rax
  char v16; // [rsp+40h] [rbp+8h] BYREF

  v3 = PtiCurrent();
  v6 = *(struct tagWND **)(*((_QWORD *)v3 + 58) + 128LL);
  v7 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  v8 = *((_QWORD *)v7 + 80);
  if ( v8 )
  {
    v7 = *(struct tagTHREADINFO **)v8;
    if ( a1 == *(struct tagWND **)(*(_QWORD *)v8 + 8LL) && (*(_DWORD *)(v8 + 8) & 0x100) == 0 )
    {
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
        (MenuStateOwnerLockxxxUnlock *)&v16,
        (struct tagTHREADINFO **)v8);
      xxxEndMenu(v8);
      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v16);
    }
  }
  if ( v6 == a1 )
  {
    if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(v2, v7, v4, v5)
      && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v10, v9, v11, v12) )
    {
      v13 = PtiCurrent();
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v13 + 130, 0, 0) & 1) == 0 )
      {
        xxxClientEndScroll(*(_QWORD *)a1, v9);
      }
    }
    else
    {
      v13 = *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 2) + 744LL);
      if ( v13 && *((_QWORD *)v13 + 6) )
      {
        xxxEndScroll((HWND)a1, 1LL, v11, v12);
      }
    }
    v14 = *((_QWORD *)v3 + 88);
    if ( v14 )
    {
      *(_DWORD *)(v14 + 200) |= 8u;
      _InterlockedAnd((volatile signed __int32 *)v3 + 130, 0xFFFF7FFF);
      UserSessionState = W32GetUserSessionState(v13, v9, v11, v12);
      CCursorClip::ClearClip(*(_QWORD *)(UserSessionState + 37408));
    }
    xxxReleaseCapture();
  }
}
