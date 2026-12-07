/*
 * XREFs of ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z
 * Callees:
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::_EnterMenuMode(CMenuBand *this, int a2)
{
  int v3; // ecx
  CMBMsgFilter *MessageFilter; // rbx
  HWND Focus; // rax
  HWND v6; // rax
  void *v7; // rcx
  HCURSOR Cursor; // rax
  HCURSOR v9; // rcx
  HWND *v10; // rdx
  HWND v11; // rbx
  __int64 v12; // rcx
  CMBMsgFilter *v13; // rax
  void *v15; // [rsp+20h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 84);
  *((_DWORD *)this + 39) = -1;
  *((_DWORD *)this + 84) = v3 & 0xFF7FFFED | 0x800002;
  *((_QWORD *)this + 21) = 0LL;
  if ( (v3 & 1) != 0 )
  {
    if ( a2 )
    {
      CMenuBand::_OnExpandChange(this, 1u);
    }
    *(_QWORD *)(*((_QWORD *)this + 34) + 64LL) = this;
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::SetContext(MessageFilter, this, 1);
    CMBMsgFilter::ReEngage(MessageFilter, *(const void **)(*((_QWORD *)this + 34) + 64LL));
    Focus = GetFocus();
    LODWORD(MessageFilter) = GetWindowThreadProcessId(Focus, 0LL);
    if ( (_DWORD)MessageFilter != GetCurrentThreadId() )
    {
      v15 = 0LL;
      if ( (int)CMenuBand::QueryService(
                  (CMenuBand *)((char *)this + 48),
                  (struct _GUID *)&SID_STopLevelBrowser,
                  &GUID_000214e2_0000_0000_c000_000000000046,
                  &v15) >= 0 )
      {
        hWnd = 0LL;
        (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hWnd);
        v6 = SetFocus(hWnd);
        v7 = v15;
        *((_QWORD *)this + 21) = v6;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    Cursor = GetCursor();
    v9 = g_hCursorArrow;
    *((_QWORD *)this + 37) = Cursor;
    SetCursor(v9);
    HideCaret(0LL);
  }
  CMenuBand::_SiteSetSubMenu(
    this,
    (struct IMenuPopup *)(((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
    1u);
  v10 = (HWND *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    v11 = v10[2];
    if ( (*((_DWORD *)this + 84) & 0x10000) == 0 && *((_DWORD *)this + 37) == -1 )
    {
      CMenuBand::SetTracked(this, v10);
      SendMessageW(v11, 0x448u, 0LL, 0LL);
      NotifyWinEvent(0x8005u, *(HWND *)(*((_QWORD *)this + 27) + 16LL), -4, -2147483647);
    }
    SendMessageW(v11, 0x449u, 1uLL, 0LL);
    NotifyWinEvent((*((_DWORD *)this + 84) & 0x10000) != 0 ? 6 : 4, v11, -4, 0);
  }
  v12 = *((_QWORD *)this + 28);
  if ( v12 )
  {
    SendMessageW(*(HWND *)(v12 + 16), 0x449u, 1uLL, 0LL);
  }
  if ( *((_QWORD *)this + 34) )
  {
    v13 = GetMessageFilter();
    CMBMsgFilter::Push(v13, *(void **)(*((_QWORD *)this + 34) + 64LL), this, *((struct IUnknown **)this + 1));
  }
  return 0LL;
}
