/*
 * XREFs of ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckForMaximizedChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsOpaqueLivePreview@CLivePreview@@QEAA_NPEAVCWindowData@@@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 *     ?PreTransitionWithNativeWindow@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAVCTopLevelWindow3D@@W4ShellTransitionType@234@@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackMinimizedWindowDuringModeChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJXZ
 *     ?WindowSnapBeginPreTransition@UDwmTrace@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::StyleChange(CWindowList *this, struct IDwmWindow *a2)
{
  struct CWindowData *v4; // rdi
  int v5; // esi
  int v6; // r12d
  __int64 v7; // r8
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  char v12; // al
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  char v20; // si
  char v21; // r13
  __int64 v22; // rbx
  char v23; // bl
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ebx
  struct winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  char v33; // [rsp+20h] [rbp-48h]
  char v34; // [rsp+21h] [rbp-47h]
  unsigned __int16 v35; // [rsp+24h] [rbp-44h]
  int v36; // [rsp+28h] [rbp-40h]
  int v37; // [rsp+2Ch] [rbp-3Ch]
  _RTL_CRITICAL_SECTION *v38; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct CWindowData *v40; // [rsp+80h] [rbp+18h] BYREF
  char v41; // [rsp+88h] [rbp+20h]

  v38 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v40 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v40);
  v4 = v40;
  if ( !v40 )
  {
    goto LABEL_65;
  }
  v37 = *((_DWORD *)v40 + 29);
  v5 = v37;
  v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 32LL))(a2);
  v36 = *((_DWORD *)v4 + 31);
  v35 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 336LL))(a2);
  LOBYTE(v40) = 0;
  if ( (v37 & 0x20000000) != 0 )
  {
    v8 = v6 & 0x20000000;
    if ( (v6 & 0x20000000) == 0 )
    {
      LOBYTE(v40) = 1;
      CWindowData::ClearSnapshot(v4, 0, v7, 0);
    }
LABEL_10:
    *((_DWORD *)v4 + 29) = v6;
    *((_DWORD *)v4 + 30) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 40LL))(a2);
    *((_DWORD *)v4 + 31) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 336LL))(a2);
    *((_BYTE *)v4 + 736) ^= (*((_BYTE *)v4 + 736) ^ (8
                                                   * (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 160LL))(a2))) & 8;
    v12 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 168LL))(a2);
    *((_BYTE *)v4 + 736) &= ~0x80u;
    *((_BYTE *)v4 + 736) |= v12 << 7;
    if ( !(_BYTE)v40 )
    {
      goto LABEL_17;
    }
    v13 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
    v14 = *v13;
    if ( v8 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64 *, struct CWindowData *))(v14 + 112))(v13, v4);
      v16 = retaddr;
      if ( v15 >= 0 )
      {
        goto LABEL_17;
      }
      v17 = 4626LL;
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(__int64 *, struct CWindowData *))(v14 + 120))(v13, v4);
      v16 = retaddr;
      if ( v15 >= 0 )
      {
        goto LABEL_17;
      }
      v17 = 4630LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      v17,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v15);
LABEL_17:
    if ( !*((_QWORD *)v4 + 55) )
    {
LABEL_61:
      CWindowData::CheckOwnedWindowEligibility(v4);
      CWindowList::CheckForMaximizedChange(this, v4);
      if ( ((v37 ^ v6) & 0x20000000) != 0 )
      {
        CWindowData::NotifyRepresentationChanged(v4, v29, v30, v31);
      }
      v9 = CWindowList::ReevaluateAutoParenting(this, v4, 0);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 4769LL;
        goto LABEL_54;
      }
LABEL_65:
      v10 = 0;
      goto LABEL_66;
    }
    if ( (v37 & 0x20000000) != 0 || v8 || (v33 = 0, *(_BYTE *)(*((_QWORD *)v4 + 56) + 336LL)) )
    {
      v33 = 1;
    }
    v18 = v5 & 0x1000000;
    if ( (v5 & 0x1000000) != 0 )
    {
      v19 = v6 & 0x1000000;
    }
    else
    {
      v19 = v6 & 0x1000000;
      if ( (v6 & 0x1000000) != 0 )
      {
        v20 = 1;
        goto LABEL_29;
      }
    }
    v20 = 0;
    if ( v18 && !v19 )
    {
      v41 = 1;
      goto LABEL_30;
    }
LABEL_29:
    v41 = 0;
LABEL_30:
    if ( (v36 & 0x1000) == 0 || (v34 = 1, (v35 & 0x1000) != 0) )
    {
      v34 = 0;
    }
    v21 = 0;
    if ( *((_BYTE *)this + 703) )
    {
      v22 = *((_QWORD *)this + 89);
      if ( (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2) == v22 )
      {
        v21 = 1;
        *((_BYTE *)this + 703) = 0;
      }
    }
    if ( !v33 )
    {
      v23 = v41;
      if ( (v20 || v41 || v21 || v34)
        && (*((_BYTE *)v4 + 736) & 0x20) == 0
        && !CLivePreview::IsOpaqueLivePreview(
              *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
              (HWND *)v4) )
      {
        try
        {
          *((_BYTE *)this + 702) = 1;
          if ( v20 )
          {
            v26 = 2;
          }
          else if ( v23 )
          {
            v26 = 3;
          }
          else if ( v21 )
          {
            v26 = 4;
            UDwmTrace::WindowSnapBeginPreTransition(v25, v24);
          }
          else
          {
            v26 = 5;
          }
          *((_QWORD *)this + 89) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
          Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
          winrt::Udwm::Transitions::TransitionManager::PreTransitionWithNativeWindow(Current, *((_QWORD *)v4 + 56), v26);
        }
        catch ( ... )
        {
          LODWORD(v40) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1276,
                           (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                           v28);
          v10 = (unsigned int)v40;
          goto LABEL_66;
        }
      }
    }
    v9 = CWindowData::OnWindowStyleUpdated(v4);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4729LL;
      goto LABEL_54;
    }
    if ( (((unsigned __int16)v36 ^ v35) & 0x1000) != 0 )
    {
      CWindowData::OnColorizationUpdated(v4);
    }
    CWindowList::TrackMinimizedWindowDuringModeChange(this, v4);
    v9 = CTopLevelWindow3D::OnWindowStyleUpdated(*((CTopLevelWindow3D **)v4 + 56));
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4744LL;
      goto LABEL_54;
    }
    if ( (_BYTE)v40 )
    {
      CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(*((CTopLevelWindow **)v4 + 55));
    }
    goto LABEL_61;
  }
  v8 = v6 & 0x20000000;
  if ( (v6 & 0x20000000) == 0 )
  {
    goto LABEL_10;
  }
  LOBYTE(v40) = 1;
  if ( v4 != *((struct CWindowData **)this + 90) )
  {
    goto LABEL_10;
  }
  v9 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v5 = v37;
    goto LABEL_10;
  }
  v11 = 4612LL;
LABEL_54:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v9);
LABEL_66:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v38);
  return v10;
}
