/*
 * XREFs of ?ContentProtectionChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ContentProtectionChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  CWindowData *v5; // rsi
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // al
  CTopLevelWindow *v11; // rcx
  signed __int32 v12; // eax
  CWindowData *v14; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v14 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v14);
  v5 = v14;
  if ( v14 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 184LL))(a2);
    LOBYTE(v7) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 192LL))(a2);
    v10 = *((_BYTE *)v5 + 739);
    if ( ((v10 & 0x20) != 0) != v6 || ((v10 & 0x40) != 0) != (_BYTE)v7 )
    {
      *((_BYTE *)v5 + 739) = v10 ^ (v10 ^ (32 * v6)) & 0x20 ^ (v10 ^ (v10 ^ (32 * v6)) & 0x20 ^ ((_BYTE)v7 << 6)) & 0x40;
      v11 = (CTopLevelWindow *)*((_QWORD *)v5 + 55);
      if ( v11 )
      {
        CTopLevelWindow::SetVisualProtectContent(v11, v7);
      }
      v12 = CWindowData::NotifyRepresentationChanged(v5, v7, v8, v9);
      v4 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x188Bu, 0LL);
      }
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v15);
  return v4;
}
