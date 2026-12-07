/*
 * XREFs of ?ForceConnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?EnsureClientAreaVisualProxy@CWindowData@@QEAAJXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ForceConnectClientNode(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  struct CWindowData *v5; // rbx
  signed __int32 v6; // eax
  CTopLevelWindow *v7; // rcx
  signed __int32 v9; // eax
  struct CWindowData *v10; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+68h] [rbp+20h]

  v11 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v10 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v10);
  v5 = v10;
  if ( v10 )
  {
    *((_BYTE *)v5 + 740) ^= (*((_BYTE *)v5 + 740) ^ (32
                                                   * (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 72LL))(a2))) & 0x20;
    v6 = CWindowData::EnsureClientAreaVisualProxy(v5);
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x1AEEu, 0LL);
    }
    else
    {
      v7 = (CTopLevelWindow *)*((_QWORD *)v5 + 55);
      if ( v7 )
      {
        v9 = CTopLevelWindow::EnsureClientAreaNode(v7);
        v4 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x1AF2u, 0LL);
        }
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
