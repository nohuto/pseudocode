/*
 * XREFs of ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OwnerChange(CWindowList *this, struct IDwmWindow *a2, struct IDwmWindow *a3)
{
  unsigned __int32 v6; // edi
  __int64 v7; // r9
  struct CWindowData *v8; // rbx
  struct CWindowData *v10; // r8
  signed __int32 v11; // eax
  struct CWindowData *v12; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h]

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  v12 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, a3 == 0LL, &v12);
  v8 = v12;
  if ( v12 )
  {
    v10 = 0LL;
    v12 = 0LL;
    if ( a3 )
    {
      CWindowList::GetSyncedWindowData(this, a3, 0, &v12);
      v10 = v12;
    }
    v11 = CWindowList::SetOwner(this, v8, v10, v7);
    v6 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x12CFu, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
