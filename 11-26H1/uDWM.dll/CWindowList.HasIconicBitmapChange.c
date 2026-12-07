/*
 * XREFs of ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     ?SyncWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@PEAVCWindowData@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJPEFBQEAVCWindowData@@I@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 *     ?WindowCanHaveIconicBitmapChanged@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::HasIconicBitmapChange(CWindowList *this, struct IDwmWindow *a2)
{
  char v4; // bl
  CWindowData *v6; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+18h]

  v7 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 0, &v6);
  v4 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 232LL))(a2);
  if ( v6 && !CWindowData::IsImmersiveWindow(v6) )
  {
    if ( (*((_BYTE *)v6 + 738) & 2) != 0 )
    {
      if ( !v4 )
      {
        DynArray<CStoryboard const *,0>::Remove((__int64 *)this + 66, (__int64 *)&v6);
      }
    }
    else if ( v4 )
    {
      DynArray<CWindowData *,0>::AddMultipleAndSet((__int64)this + 528, &v6);
    }
    *((_BYTE *)v6 + 738) ^= (*((_BYTE *)v6 + 738) ^ (2 * v4)) & 2;
    CIconicBitmapRegistry::WindowCanHaveIconicBitmapChanged(
      *((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 28),
      v6);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
