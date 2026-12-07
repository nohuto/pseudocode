/*
 * XREFs of ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ChildContentChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned int v4; // edi
  unsigned __int32 v5; // esi
  CWindowData *v6; // rbx
  char v7; // al
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  CDesktopManager *v11; // rbp
  signed __int32 v13; // eax
  CWindowData *v14; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+78h] [rbp+20h]

  v15 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v5 = 0;
  v14 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v14);
  v6 = v14;
  if ( v14 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 176LL))(a2);
    LOBYTE(v10) = *((_BYTE *)v6 + 737);
    if ( ((v10 & 0x10) != 0) == v7
      || (*((_BYTE *)v6 + 737) = v10 ^ (v10 ^ (16 * v7)) & 0x10,
          v13 = CWindowData::NotifyRepresentationChanged(v6, v10, v8, v9),
          v5 = v13,
          v13 >= 0) )
    {
      v11 = CDesktopManager::s_pDesktopManagerInstance;
      if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 310) )
      {
        do
        {
          CDesktopThumbnailBase::RecloneWindow(*(CDesktopThumbnailBase **)(*((_QWORD *)v11 + 152) + 8LL * v4++), v6);
        }
        while ( v4 < *((_DWORD *)v11 + 310) );
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x1861u, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v5;
}
