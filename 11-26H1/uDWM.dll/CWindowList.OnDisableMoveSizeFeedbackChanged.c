/*
 * XREFs of ?OnDisableMoveSizeFeedbackChanged@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?IsInWindowResizeChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NIW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnDisableMoveSizeFeedbackChanged(CWindowList *this, struct IDwmWindow *a2)
{
  char v4; // al
  struct CWindowData *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CWindowData *v11; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v11 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v11);
  v4 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 416LL))(a2);
  v5 = v11;
  if ( v11 )
  {
    if ( ((*((_BYTE *)v11 + 742) & 2) != 0) != v4 )
    {
      *((_BYTE *)v11 + 742) ^= (*((_BYTE *)v11 + 742) ^ (2 * v4)) & 2;
      if ( v4 )
      {
        if ( (*((_BYTE *)v5 + 741) & 8) != 0 )
        {
          v6 = CWindowList::IsInWindowMoveChange(this, *((struct IDwmWindow **)v5 + 3), 0, IMDT_TOUCH);
          v7 = v6;
          if ( v6 < 0 )
          {
            v8 = 3331LL;
LABEL_10:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v8,
              (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
              (const char *)(unsigned int)v6);
            CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
            return v7;
          }
        }
        if ( (*((_BYTE *)v5 + 741) & 0x10) != 0 )
        {
          v6 = CWindowList::IsInWindowResizeChange(
                 (struct CWindowData **)this,
                 *((struct IDwmWindow **)v5 + 3),
                 0,
                 0,
                 IMDT_TOUCH);
          v7 = v6;
          if ( v6 < 0 )
          {
            v8 = 3336LL;
            goto LABEL_10;
          }
        }
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
