/*
 * XREFs of ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnAlphaChange@CLivePreview@@QEAAXPEBVCWindowData@@E@Z
 *     ?OnAlphaUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnSourceConstantAlphaUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::AlphaChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  struct CWindowData *v5; // rbx
  CTopLevelWindow *v6; // rcx
  CWindowIconic *v7; // rcx
  __int64 i; // rsi
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rdx
  CTopLevelWindow *v12; // rcx
  signed __int32 updated; // eax
  signed __int32 v15; // eax
  struct CWindowData *v16; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+68h] [rbp+20h]

  v17 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v16 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v16);
  v5 = v16;
  if ( v16 )
  {
    *((_BYTE *)v5 + 408) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 144LL))(a2);
    v6 = (CTopLevelWindow *)*((_QWORD *)v5 + 55);
    if ( v6 )
    {
      CTopLevelWindow::OnSourceConstantAlphaUpdated(v6);
      CLivePreview::OnAlphaChange(
        *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
        v5,
        *((_BYTE *)v5 + 408));
    }
    v7 = (CWindowIconic *)*((_QWORD *)v5 + 61);
    if ( v7 )
    {
      CWindowIconic::OnAlphaUpdated(v7, 1);
    }
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)v5 + 130); i = (unsigned int)(i + 1) )
    {
      v15 = CSecondaryWindowRepresentation::OnSourceConstantAlphaUpdated(*(CSecondaryWindowRepresentation **)(*((_QWORD *)v5 + 62) + 8 * i));
      v4 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x17EDu, 0LL);
        goto LABEL_13;
      }
    }
    v9 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 200LL))(a2);
    LOBYTE(v11) = *((_BYTE *)v5 + 737);
    if ( v9 != ((v11 & 0x40) != 0) )
    {
      *((_BYTE *)v5 + 737) = v11 ^ (v11 ^ (v9 << 6)) & 0x40;
      CWindowData::OnColorizationUpdated(v5);
    }
    v12 = (CTopLevelWindow *)*((_QWORD *)v5 + 55);
    if ( v12 )
    {
      updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(v12, v11, v10);
      v4 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1801u, 0LL);
      }
    }
  }
LABEL_13:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
