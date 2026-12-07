/*
 * XREFs of ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?ForceDisconnectClientNode@CWindowData@@QEAAXXZ
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ForceDisconnectClientNode(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  ULONGLONG Ptr; // rbx
  struct CVisual *RootVisualForDesktop; // rax
  CDesktopManager *v7; // rcx
  signed __int32 updated; // eax
  __int64 v9; // r8
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+38h] [rbp-30h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v11.Ptr = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, (struct CWindowData **)&v11);
  Ptr = v11.Ptr;
  if ( v11.Ptr )
  {
    CWindowData::ForceDisconnectClientNode((CWindowData *)v11.Ptr);
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(this, *(_QWORD *)(Ptr + 136));
    updated = CDesktopManager::UpdateSceneImpl(v7, RootVisualForDesktop);
    v4 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1B08u, 0LL);
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          &Microsoft_Windows_Dwm_Udwm_Provider_Context,
          &CommitChannel_Disconnect,
          v9,
          1u,
          &v11);
      }
      CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
