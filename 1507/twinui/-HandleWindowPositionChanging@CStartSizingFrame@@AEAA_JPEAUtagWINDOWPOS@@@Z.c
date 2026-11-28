/*
 * XREFs of ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x180263D0C
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180264B80 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F64 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F88 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetStartMenuWindow@CStartSizingFrame@@AEAAJPEAPEAUHWND__@@@Z @ 0x180263A10 (-GetStartMenuWindow@CStartSizingFrame@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x1802648BC (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ @ 0x180264998 (-WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartSizingFrame::HandleWindowPositionChanging(CStartSizingFrame *this, struct tagWINDOWPOS *a2)
{
  int StartMenuWindow; // eax
  LONG top; // ecx
  LONG bottom; // edi
  LONG v7; // ebx
  int v8; // edi
  int v9; // ebx
  __int64 v10; // rdx
  HWND hWnd[2]; // [rsp+20h] [rbp-50h] BYREF
  tagRECT v13; // [rsp+30h] [rbp-40h] BYREF
  tagRECT v14; // [rsp+40h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  hWnd[1] = (HWND)-2LL;
  if ( (a2->flags & 3) != 3 )
  {
    StartMenuWindow = CStartSizingFrame::GetStartMenuWindow(this, hWnd);
    if ( StartMenuWindow >= 0 )
    {
      Rect = 0LL;
      GetWindowRect(hWnd[0], &Rect);
      v14 = 0LL;
      GetWindowRect(*((HWND *)this + 1), &v14);
      top = v14.top;
      bottom = v14.bottom;
      if ( (a2->flags & 2) == 0 )
        top = a2->y;
      if ( (a2->flags & 1) == 0 )
        bottom = top + a2->cy;
      v7 = Rect.bottom - Rect.top;
      v8 = bottom - top - v7 - CStartSizingFrame::GetTopBorder(this);
      if ( v8 != CStartSizingFrame::GetBottomBorder(this) )
      {
        if ( *((_QWORD *)this + 4) )
        {
          *((_OWORD *)this + 4) = *(_OWORD *)&a2->hwnd;
          *((_OWORD *)this + 5) = *(_OWORD *)&a2->x;
          *((_QWORD *)this + 12) = *(_QWORD *)&a2->flags;
          *((_BYTE *)this + 204) = 1;
        }
        else
        {
          v9 = a2->cy - CStartSizingFrame::GetTopBorder(this);
          *(float *)(*((_QWORD *)this + 2) + 56LL) = (float)(v9 - CStartSizingFrame::GetBottomBorder(this));
          LOBYTE(v10) = *((_BYTE *)this + 205);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), v10);
          CStartSizingFrame::WaitForWindowReadiness(this);
        }
        Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 160, (__int64)hWnd);
        if ( *((_QWORD *)this + 19) )
        {
          *(_QWORD *)&v13.left = 0LL;
          *(_QWORD *)&v13.right = 0LL;
          GetClientRect(*((HWND *)this + 1), &v13);
          v13.top = *((_DWORD *)this + 50);
          v13.bottom = a2->cy - CStartSizingFrame::GetBottomBorder(this);
          CStartSizingFrame::UpdateBackgroundTransform(this, &v13);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
        }
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock((_RTL_CRITICAL_SECTION **)hWnd);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)StartMenuWindow);
    }
  }
  return 0LL;
}
