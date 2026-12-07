/*
 * XREFs of ?DestroyWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DestroyWindowTarget(CWindowList *this, struct IDwmWindow *a2)
{
  CTopLevelWindow *v4; // rcx
  signed __int32 v5; // eax
  unsigned int v6; // ebx
  struct CWindowData *v8; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v8 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v8);
  if ( v8 && (v4 = (CTopLevelWindow *)*((_QWORD *)v8 + 55)) != 0LL )
  {
    v5 = CTopLevelWindow::DestroyWindowTarget(v4);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xC1Au, 0LL);
    }
  }
  else
  {
    v6 = -2147467261;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004003, 0xC17u, 0LL);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v9);
  return v6;
}
