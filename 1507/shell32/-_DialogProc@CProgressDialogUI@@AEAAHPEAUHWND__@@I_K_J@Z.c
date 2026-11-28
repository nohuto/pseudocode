/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18000C4F0 (-DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18000C768 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18000CA80 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18000CB1C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18000CB88 (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x18000CC88 (-_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18000CD08 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18032B978 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18032C0F0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18032C154 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x18032C318 (-_PauseAnimation@CProgressDialogUI@@AEAAXH@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x18032C378 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x18032C418 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x18032CAAC (-_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18032CB9C (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        unsigned int a3,
        __int64 a4,
        IStream *pStm)
{
  int v5; // r14d
  unsigned int v9; // esi
  __int64 v11; // rax
  __int64 v12; // r15
  HWND v13; // rbp
  __int64 v14; // rax
  IUnknown *v15; // rcx
  HWND v16; // r13
  __int64 v17; // rdi
  int v18; // esi
  __int64 v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  __int64 v25; // rdx
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  __int64 v31; // rdx
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // rax
  __int64 v34; // rdx
  const wchar_t *v35; // rcx
  unsigned __int16 v36; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v38; // rdx
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  __int64 v41; // rdx
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // rax
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  DirectUI::Element *v46; // rax
  __int64 v47; // rdx
  unsigned __int16 v48; // ax
  DirectUI::Element *v49; // rax
  __int64 v50; // rdx
  unsigned __int16 v51; // ax
  DirectUI::Element *v52; // rax
  __int64 v53; // rdx
  unsigned __int16 v54; // ax
  DirectUI::Element *v55; // rax
  __int64 v56; // rdx
  unsigned __int16 v57; // ax
  DirectUI::Element *v58; // rax
  __int64 v59; // rdx
  unsigned __int16 v60; // ax
  DirectUI::Element *v61; // rax
  unsigned __int16 v62; // ax
  DirectUI::Element *v63; // rax
  int v64; // esi
  HWND Focus; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h]
  void *ppvOut; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  v9 = 0;
  if ( !*((_DWORD *)this + 98) )
    goto LABEL_12;
  if ( a3 > 0x8004 )
  {
    if ( a3 <= 0x800B )
    {
      switch ( a3 )
      {
        case 0x800Bu:
          *((_QWORD *)this + 60) = 0LL;
          *((_QWORD *)this + 61) = 0LL;
          return 1;
        case 0x8005u:
          CProgressDialogUI::_HandleUpdateLocations(this, (unsigned int)a4, pStm);
          break;
        case 0x8006u:
          if ( (a4 & 8) != 0 )
          {
            CProgressDialogUI::_SetProgressState(this, 2uLL);
            KillTimer(hWnd, 3uLL);
          }
          else
          {
            SetTimer(hWnd, 3uLL, 0x1F4u, 0LL);
            CProgressDialogUI::_UpdateProgressBar(this);
            CProgressDialogUI::_UpdateTimedStats(this, 1);
          }
          return 1;
        case 0x8007u:
          CProgressDialogUI::_UpdateProgressBar(this);
          if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 140LL) )
            CProgressDialogUI::_UpdateTimedStats(this, 0);
          if ( *((_DWORD *)this + 99) )
            CProgressDialogUI::_UpdateTitleBar(this);
          return 1;
        case 0x8008u:
          SafeRelease<IUnknown>((char *)this + 256);
          if ( pStm )
            CoGetInterfaceAndReleaseStream(pStm, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)this + 32);
          break;
        case 0x8009u:
          CProgressDialogUI::_HandleChangeLine(
            (HWND *)this,
            WORD1(a4),
            (const unsigned __int16 *)pStm,
            (unsigned __int16)a4);
          goto LABEL_24;
        default:
          CProgressDialogUI::_CompleteSetExpanded(this, *((_DWORD *)this + 93));
          return 1;
      }
      SetWindowLongPtrW(hWnd, 0, 1LL);
      return 1;
    }
    switch ( a3 )
    {
      case 0x800Cu:
        if ( pStm )
          *((IStream *)this + 67) = (IStream)pStm->lpVtbl;
        else
          *((_QWORD *)this + 67) = 0LL;
        v9 = 1;
        break;
      case 0x800Du:
        if ( pStm )
          *((IStream *)this + 69) = (IStream)pStm->lpVtbl;
        else
          *((_QWORD *)this + 69) = 0LL;
        return 1;
      case 0x800Eu:
        *((_DWORD *)this + 118) = a4;
        *((_DWORD *)this + 119) = (_DWORD)pStm;
        return v9;
      case 0x800Fu:
        *((_DWORD *)this + 103) = 1;
        *((_DWORD *)this + 104) = 1;
        v36 = StrToID(L"SProgressTime", hWnd);
        Descendent = DirectUI::Element::FindDescendent(this, v36);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        v39 = StrToID(L"SProgressTime", v38);
        v40 = DirectUI::Element::FindDescendent(this, v39);
        DirectUI::Element::SetVisible(v40, 0);
        v42 = StrToID(L"XProgressTimeLabel", v41);
        v43 = DirectUI::Element::FindDescendent(this, v42);
        DirectUI::Element::SetLayoutPos(v43, -3);
        v45 = StrToID(L"XProgressTimeLabel", v44);
        v46 = DirectUI::Element::FindDescendent(this, v45);
        DirectUI::Element::SetVisible(v46, 0);
        v48 = StrToID(L"XProgressTime", v47);
        v49 = DirectUI::Element::FindDescendent(this, v48);
        DirectUI::Element::SetLayoutPos(v49, -3);
        v51 = StrToID(L"XProgressTime", v50);
        v52 = DirectUI::Element::FindDescendent(this, v51);
        DirectUI::Element::SetVisible(v52, 0);
        v54 = StrToID(L"XProgressSpeedLabel", v53);
        v55 = DirectUI::Element::FindDescendent(this, v54);
        DirectUI::Element::SetLayoutPos(v55, -3);
        v57 = StrToID(L"XProgressSpeedLabel", v56);
        v58 = DirectUI::Element::FindDescendent(this, v57);
        DirectUI::Element::SetVisible(v58, 0);
        v60 = StrToID(L"XProgressSpeed", v59);
        v61 = DirectUI::Element::FindDescendent(this, v60);
        DirectUI::Element::SetLayoutPos(v61, -3);
        v35 = L"XProgressSpeed";
        goto LABEL_84;
      case 0x8010u:
        *((_DWORD *)this + 103) = 1;
        *((_DWORD *)this + 104) = 1;
        *((_DWORD *)this + 105) = 1;
        v20 = StrToID(L"SProgressTime", hWnd);
        v21 = DirectUI::Element::FindDescendent(this, v20);
        DirectUI::Element::SetVisible(v21, 0);
        v23 = StrToID(L"XProgressTimeLabel", v22);
        v24 = DirectUI::Element::FindDescendent(this, v23);
        DirectUI::Element::SetVisible(v24, 0);
        v26 = StrToID(L"XProgressTime", v25);
        v27 = DirectUI::Element::FindDescendent(this, v26);
        DirectUI::Element::SetVisible(v27, 0);
        v29 = StrToID(L"XProgressSpeedLabel", v28);
        v30 = DirectUI::Element::FindDescendent(this, v29);
        DirectUI::Element::SetVisible(v30, 0);
        v32 = StrToID(L"XProgressSpeed", v31);
        v33 = DirectUI::Element::FindDescendent(this, v32);
        DirectUI::Element::SetVisible(v33, 0);
        v35 = L"XItemsCount";
LABEL_84:
        v62 = StrToID(v35, v34);
        v63 = DirectUI::Element::FindDescendent(this, v62);
        DirectUI::Element::SetVisible(v63, 0);
        return v9;
    }
LABEL_12:
    if ( a3 != 2 )
      return v9;
    v14 = *((_QWORD *)this + 31);
    v15 = (IUnknown *)*((_QWORD *)this + 32);
    *(_QWORD *)SecuritySet = v15;
    v16 = *(HWND *)(v14 + 96);
    if ( (*(_BYTE *)(v14 + 116) & 1) != 0 )
    {
      if ( IUnknown_QueryService(
             v15,
             (const GUID *const)&SID_STopWindow,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) < 0
        || (v64 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
            v64 < 0) )
      {
        if ( (int)IUnknown_EnableModeless(*(_QWORD *)SecuritySet, 1LL) < 0 && v16 )
          EnableWindow(v16, 1);
      }
    }
    if ( *(_QWORD *)(*((_QWORD *)this + 31) + 96LL) )
    {
      Focus = GetFocus();
      if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 34), Focus) )
        SetForegroundWindow(*(HWND *)(*((_QWORD *)this + 31) + 96LL));
    }
    SetWindowLongPtrW(hWnd, 16, 0LL);
    KillTimer(*((HWND *)this + 34), 1uLL);
    KillTimer(*((HWND *)this + 34), 2uLL);
    PostQuitMessage(0);
    return 1;
  }
  if ( a3 == 32772 )
  {
    CProgressDialogUI::_AnimationFromAction(this, *(unsigned int *)(*((_QWORD *)this + 31) + 172LL));
    return 1;
  }
  if ( a3 > 0x112 )
  {
    switch ( a3 )
    {
      case 0x113u:
        return (unsigned int)CProgressDialogUI::_HandleTimerMessage(this, a4);
      case 0x136u:
        return (__int64)GetStockObject(0);
      case 0x8000u:
        CProgressDialogUI::_ShowShutdownError(this);
        return 1;
      case 0x8001u:
        SetTimer(hWnd, 2uLL, 0x64u, 0LL);
        return 1;
      case 0x8002u:
        CProgressDialogUI::_ProcessUpdate(this, (struct PDSIZEUPDATE *)pStm);
        return 1;
    }
    if ( a3 != 32771 )
      goto LABEL_12;
    LOBYTE(v5) = a4 != 0;
    CProgressDialogUI::_HandleChangeDlg(this, v5, 32771);
LABEL_24:
    v9 = 1;
    SetWindowLongPtrW(hWnd, 0, 1LL);
    return v9;
  }
  switch ( a3 )
  {
    case 0x112u:
      if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
      {
        if ( (a4 & 0xFFF0) == 0xF020 )
        {
          *((_DWORD *)this + 99) = 1;
        }
        else if ( (a4 & 0xFFF0) == 0xF120 )
        {
          SetWindowTextW(*((HWND *)this + 34), *((LPCWSTR *)this + 75));
          *((_DWORD *)this + 99) = 0;
        }
      }
      return v9;
    case 5u:
      if ( (GetWindowLongPtrW(hWnd, -16) & 0x20000000) == 0 )
        DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 39), WORD1(pStm));
      return 1;
    case 0xAu:
      CProgressDialogUI::_PauseAnimation(this, a4 == 0);
      v19 = **((_QWORD **)this + 58);
      if ( a4 )
        (*(void (__fastcall **)(_QWORD))(v19 + 96))(*((_QWORD *)this + 58));
      else
        (*(void (__fastcall **)(_QWORD))(v19 + 88))(*((_QWORD *)this + 58));
      return v9;
    case 0x10u:
      goto LABEL_55;
  }
  if ( a3 != 17 )
  {
    if ( a3 == 24 )
    {
      v11 = *((_QWORD *)this + 31);
      v12 = *((_QWORD *)this + 32);
      v13 = *(HWND *)(v11 + 96);
      if ( (*(_BYTE *)(v11 + 116) & 1) != 0 )
      {
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 32),
               (const GUID *const)&SID_STopWindow,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &ppvOut) < 0
          || (v18 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL),
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
              v18 < 0) )
        {
          if ( (int)IUnknown_EnableModeless(v12, 0LL) < 0 && v13 )
            EnableWindow(v13, 0);
        }
      }
      return 1;
    }
    if ( a3 != 273 )
      goto LABEL_12;
    if ( (_WORD)a4 != 2 )
    {
      v17 = *((_QWORD *)this + 44);
      if ( v17 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 168LL))(*((_QWORD *)this + 44));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 296LL))(*((_QWORD *)this + 44));
      }
      return 1;
    }
LABEL_55:
    if ( *((_DWORD *)this + 92) )
      CProgressDialogUI::_UserCancelled(this);
    return 1;
  }
  PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
  SetWindowLongPtrW(hWnd, 0, 0LL);
  return 1LL;
}
