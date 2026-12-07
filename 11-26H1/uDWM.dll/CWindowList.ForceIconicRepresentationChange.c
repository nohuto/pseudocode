/*
 * XREFs of ?ForceIconicRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?GetWindowTabOwner@@YAPEAUHWND__@@QEAU1@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ForceIconicRepresentationChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  CWindowData *v5; // rbx
  char v6; // si
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  signed __int32 v10; // eax
  CWindowData *v12; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h]

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v12 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v12);
  v5 = v12;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 208LL))(a2);
    if ( (*((_BYTE *)v5 + 737) & 1) != v6 )
    {
      *((_BYTE *)v5 + 737) ^= (v6 ^ *((_BYTE *)v5 + 737)) & 1;
      *((_QWORD *)v5 + 116) = GetWindowTabOwner(*((HWND *)v5 + 5));
      if ( v6 && CWindowData::IsImmersiveWindow(v5) )
      {
        CWindowData::ClearSnapshot(v5, 0, v8, 1);
      }
      v10 = CWindowData::NotifyRepresentationChanged(v5, v7, v8, v9);
      v4 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x18E3u, 0LL);
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
