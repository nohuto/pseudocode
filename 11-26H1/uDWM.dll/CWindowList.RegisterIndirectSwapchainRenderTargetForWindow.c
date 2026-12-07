/*
 * XREFs of ?RegisterIndirectSwapchainRenderTargetForWindow@CWindowList@@UEAAJPEAUIDwmWindow@@PEAX_NU_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterIndirectSwapChainRenderTarget@CTopLevelWindow@@QEAAJPEAX_NU_LUID@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::RegisterIndirectSwapchainRenderTargetForWindow(
        CWindowList *this,
        struct IDwmWindow *a2,
        void *a3,
        char a4,
        struct _LUID a5)
{
  CTopLevelWindow *v9; // rcx
  signed __int32 v10; // eax
  unsigned int v11; // ebx
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-18h] BYREF
  struct CWindowData *v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v14 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v14);
  if ( v14 && (v9 = (CTopLevelWindow *)*((_QWORD *)v14 + 55)) != 0LL )
  {
    v10 = CTopLevelWindow::RegisterIndirectSwapChainRenderTarget(v9, a3, a4, a5);
    v11 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x1A33u, 0LL);
    }
  }
  else
  {
    v11 = -2147467261;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004003, 0x1A2Cu, 0LL);
    if ( a3 )
    {
      CloseHandle(a3);
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v13);
  return v11;
}
