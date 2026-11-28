/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801B5F20
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5EA0 (-DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1801B2848 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1801BA710 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x1802A6590 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x1803C4978 (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803C4EAC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x1803C5A80 (-_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803C5AF8 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803C5C58 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803C6094 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z @ 0x1803C6180 (-_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1803C6258 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x1803C6B78 (-_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1803C6C80 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        unsigned int a3,
        __int64 a4,
        LPSTREAM pStm)
{
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v10; // rax
  void (*v11)(void); // rax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned __int16 v25; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  const wchar_t *v35; // rcx
  unsigned __int16 v36; // ax
  DirectUI::Element *v37; // rax
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rax
  unsigned __int16 v40; // ax
  DirectUI::Element *v41; // rax
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // rax
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  unsigned __int16 v46; // ax
  DirectUI::Element *v47; // rax
  unsigned __int16 v48; // ax
  DirectUI::Element *v49; // rax
  unsigned __int16 v50; // ax
  DirectUI::Element *v51; // rax
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  unsigned __int16 v54; // ax
  DirectUI::Element *v55; // rax
  LPSTREAM v56; // rax
  LPSTREAM lpVtbl; // rax
  HWND Focus; // rax

  if ( *((_DWORD *)this + 97) )
  {
    v7 = 0;
    if ( a3 <= 0x8002 )
    {
      if ( a3 == 32770 )
      {
        CProgressDialogUI::_ProcessUpdate(this, (struct PDSIZEUPDATE *)pStm);
      }
      else if ( a3 > 0x112 )
      {
        v12 = a3 - 275;
        if ( !v12 )
          return (unsigned int)CProgressDialogUI::_HandleTimerMessage(this, a4);
        v13 = v12 - 35;
        if ( !v13 )
          return (__int64)GetStockObject(0);
        v14 = v13 - 426;
        if ( !v14 )
        {
          SetWindowPos(
            hWnd,
            0LL,
            (int)pStm->lpVtbl,
            HIDWORD(pStm->lpVtbl),
            LODWORD(pStm[1].lpVtbl) - LODWORD(pStm->lpVtbl),
            HIDWORD(pStm[1].lpVtbl) - HIDWORD(pStm->lpVtbl),
            0x14u);
          return v7;
        }
        v15 = v14 - 32032;
        if ( v15 )
        {
          if ( v15 != 1 )
            return v7;
          SetTimer(hWnd, 2uLL, 0x64u, 0LL);
        }
        else
        {
          CProgressDialogUI::_ShowShutdownError(this);
        }
      }
      else
      {
        switch ( a3 )
        {
          case 0x112u:
            if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
            {
              if ( (a4 & 0xFFF0) == 0xF020 )
              {
                *((_DWORD *)this + 98) = 1;
              }
              else if ( (a4 & 0xFFF0) == 0xF120 )
              {
                SetWindowTextW(*((HWND *)this + 35), *((LPCWSTR *)this + 73));
                *((_DWORD *)this + 98) = 0;
              }
            }
            return v7;
          case 5u:
            if ( (GetWindowLongPtrW(hWnd, -16) & 0x20000000) == 0 )
              DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 39), WORD1(pStm));
            return 1;
          case 0xAu:
            v10 = **((_QWORD **)this + 56);
            if ( a4 )
              v11 = *(void (**)(void))(v10 + 96);
            else
              v11 = *(void (**)(void))(v10 + 88);
            v11();
            return v7;
          case 0x10u:
LABEL_13:
            if ( *((_DWORD *)this + 92) )
              CProgressDialogUI::_UserCancelled(this);
            return 1;
          case 0x11u:
            PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
            SetWindowLongPtrW(hWnd, 0, 0LL);
            return 1LL;
        }
        if ( a3 != 24 )
        {
          if ( a3 == 273 )
          {
            if ( (_WORD)a4 != 2 )
            {
              v8 = *((_QWORD *)this + 44);
              if ( v8 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 296LL))(*((_QWORD *)this + 44));
              }
              return 1;
            }
            goto LABEL_13;
          }
          goto LABEL_79;
        }
        _SetModeless(
          0,
          *(HWND *)(*((_QWORD *)this + 32) + 96LL),
          *(_DWORD *)(*((_QWORD *)this + 32) + 116LL),
          *((struct IUnknown **)this + 33));
      }
      return 1;
    }
    if ( a3 > 0x800B )
    {
      v21 = a3 - 32780;
      if ( !v21 )
      {
        lpVtbl = pStm;
        if ( pStm )
          lpVtbl = (LPSTREAM)pStm->lpVtbl;
        *((_QWORD *)this + 65) = lpVtbl;
        return 1;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        v56 = pStm;
        if ( pStm )
          v56 = (LPSTREAM)pStm->lpVtbl;
        *((_QWORD *)this + 67) = v56;
        return 1;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        *((_DWORD *)this + 115) = (_DWORD)pStm;
        *((_DWORD *)this + 114) = a4;
        return v7;
      }
      v24 = v23 - 1;
      if ( v24 )
      {
        if ( v24 != 1 )
          return v7;
        *((_DWORD *)this + 101) = 1;
        *((_DWORD *)this + 102) = 1;
        *((_DWORD *)this + 103) = 1;
        v25 = StrToID(L"SProgressTime");
        Descendent = DirectUI::Element::FindDescendent(this, v25);
        DirectUI::Element::SetVisible(Descendent, 0);
        v27 = StrToID(L"XProgressTimeLabel");
        v28 = DirectUI::Element::FindDescendent(this, v27);
        DirectUI::Element::SetVisible(v28, 0);
        v29 = StrToID(L"XProgressTime");
        v30 = DirectUI::Element::FindDescendent(this, v29);
        DirectUI::Element::SetVisible(v30, 0);
        v31 = StrToID(L"XProgressSpeedLabel");
        v32 = DirectUI::Element::FindDescendent(this, v31);
        DirectUI::Element::SetVisible(v32, 0);
        v33 = StrToID(L"XProgressSpeed");
        v34 = DirectUI::Element::FindDescendent(this, v33);
        DirectUI::Element::SetVisible(v34, 0);
        v35 = L"XItemsCount";
      }
      else
      {
        *((_DWORD *)this + 101) = 1;
        *((_DWORD *)this + 102) = 1;
        v38 = StrToID(L"SProgressTime");
        v39 = DirectUI::Element::FindDescendent(this, v38);
        DirectUI::Element::SetLayoutPos(v39, -3);
        v40 = StrToID(L"SProgressTime");
        v41 = DirectUI::Element::FindDescendent(this, v40);
        DirectUI::Element::SetVisible(v41, 0);
        v42 = StrToID(L"XProgressTimeLabel");
        v43 = DirectUI::Element::FindDescendent(this, v42);
        DirectUI::Element::SetLayoutPos(v43, -3);
        v44 = StrToID(L"XProgressTimeLabel");
        v45 = DirectUI::Element::FindDescendent(this, v44);
        DirectUI::Element::SetVisible(v45, 0);
        v46 = StrToID(L"XProgressTime");
        v47 = DirectUI::Element::FindDescendent(this, v46);
        DirectUI::Element::SetLayoutPos(v47, -3);
        v48 = StrToID(L"XProgressTime");
        v49 = DirectUI::Element::FindDescendent(this, v48);
        DirectUI::Element::SetVisible(v49, 0);
        v50 = StrToID(L"XProgressSpeedLabel");
        v51 = DirectUI::Element::FindDescendent(this, v50);
        DirectUI::Element::SetLayoutPos(v51, -3);
        v52 = StrToID(L"XProgressSpeedLabel");
        v53 = DirectUI::Element::FindDescendent(this, v52);
        DirectUI::Element::SetVisible(v53, 0);
        v54 = StrToID(L"XProgressSpeed");
        v55 = DirectUI::Element::FindDescendent(this, v54);
        DirectUI::Element::SetLayoutPos(v55, -3);
        v35 = L"XProgressSpeed";
      }
      v36 = StrToID(v35);
      v37 = DirectUI::Element::FindDescendent(this, v36);
      DirectUI::Element::SetVisible(v37, 0);
      return v7;
    }
    if ( a3 == 32779 )
    {
      *((_QWORD *)this + 58) = 0LL;
      *((_QWORD *)this + 59) = 0LL;
      return 1;
    }
    v16 = a3 - 32771;
    if ( v16 )
    {
      v17 = v16 - 2;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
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
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          CProgressDialogUI::_UpdateProgressBar(this);
          if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 140LL) )
            CProgressDialogUI::_UpdateTimedStats(this, 0);
          if ( *((_DWORD *)this + 98) )
            CProgressDialogUI::_UpdateTitleBar(this);
          return 1;
        }
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 != 1 )
            return v7;
          CProgressDialogUI::_HandleChangeLine(this, WORD1(a4), (const unsigned __int16 *)pStm, (unsigned __int16)a4);
LABEL_50:
          v7 = 1;
          SetWindowLongPtrW(hWnd, 0, 1LL);
          return v7;
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
        if ( pStm )
          CoGetInterfaceAndReleaseStream(pStm, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)this + 33);
      }
      else
      {
        CProgressDialogUI::_HandleUpdateLocations(this, (unsigned int)a4, pStm);
      }
      SetWindowLongPtrW(hWnd, 0, 1LL);
      return 1;
    }
    *((_QWORD *)this + 67) = 0LL;
    CProgressDialogUI::_ChangeHeader(this);
    CProgressDialogUI::_ChangeFromToFields(this);
    CProgressDialogUI::_ProcessUpdate(this, 0LL);
    goto LABEL_50;
  }
LABEL_79:
  v7 = 0;
  if ( a3 == 2 )
  {
    _SetModeless(
      1,
      *(HWND *)(*((_QWORD *)this + 32) + 96LL),
      *(_DWORD *)(*((_QWORD *)this + 32) + 116LL),
      *((struct IUnknown **)this + 33));
    if ( *(_QWORD *)(*((_QWORD *)this + 32) + 96LL) )
    {
      Focus = GetFocus();
      if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 35), Focus) )
        SetForegroundWindow(*(HWND *)(*((_QWORD *)this + 32) + 96LL));
    }
    SetWindowLongPtrW(hWnd, 16, 0LL);
    KillTimer(*((HWND *)this + 35), 1uLL);
    KillTimer(*((HWND *)this + 35), 2uLL);
    PostQuitMessage(0);
    return 1;
  }
  return v7;
}
