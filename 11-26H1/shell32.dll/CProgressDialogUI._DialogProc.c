/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 *     ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 *     ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        __int64 a3,
        __int64 a4,
        LPSTREAM pStm)
{
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v10; // rax
  void (*v11)(void); // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  __int64 v16; // r8
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  int v20; // r8d
  int v21; // r8d
  int v22; // r8d
  int v23; // r8d
  int v24; // r8d
  unsigned __int16 v25; // ax
  __int64 Descendent; // rax
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  unsigned __int16 v29; // ax
  __int64 v30; // rax
  unsigned __int16 v31; // ax
  __int64 v32; // rax
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  const wchar_t *v35; // rcx
  unsigned __int16 v36; // ax
  __int64 v37; // rax
  unsigned __int16 v38; // ax
  __int64 v39; // rax
  unsigned __int16 v40; // ax
  __int64 v41; // rax
  unsigned __int16 v42; // ax
  __int64 v43; // rax
  unsigned __int16 v44; // ax
  __int64 v45; // rax
  unsigned __int16 v46; // ax
  __int64 v47; // rax
  unsigned __int16 v48; // ax
  __int64 v49; // rax
  unsigned __int16 v50; // ax
  __int64 v51; // rax
  unsigned __int16 v52; // ax
  __int64 v53; // rax
  unsigned __int16 v54; // ax
  __int64 v55; // rax
  LPSTREAM v56; // rax
  LPSTREAM lpVtbl; // rax
  HWND Focus; // rax

  if ( *((_DWORD *)this + 97) )
  {
    v7 = 0;
    if ( (unsigned int)a3 <= 0x8002 )
    {
      if ( (_DWORD)a3 == 32770 )
      {
        CProgressDialogUI::_ProcessUpdate(this, (struct PDSIZEUPDATE *)pStm);
      }
      else if ( (unsigned int)a3 > 0x112 )
      {
        v12 = a3 - 275;
        if ( !v12 )
        {
          return (unsigned int)CProgressDialogUI::_HandleTimerMessage(this, a4);
        }
        v13 = v12 - 35;
        if ( !v13 )
        {
          return (__int64)GetStockObject(0);
        }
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
          {
            return v7;
          }
          SetTimer(hWnd, 2uLL, 0x64u, 0LL);
        }
        else
        {
          CProgressDialogUI::_ShowShutdownError(this);
        }
      }
      else
      {
        switch ( (_DWORD)a3 )
        {
          case 0x112:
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
          case 5:
            if ( (GetWindowLongPtrW(hWnd, -16) & 0x20000000) == 0 )
            {
              DirectUI::Element::SetHeight(*((_QWORD *)this + 39), WORD1(pStm));
            }
            return 1;
          case 0xA:
            v10 = **((_QWORD **)this + 56);
            if ( a4 )
            {
              v11 = *(void (**)(void))(v10 + 96);
            }
            else
            {
              v11 = *(void (**)(void))(v10 + 88);
            }
            v11();
            return v7;
          case 0x10:
LABEL_13:
            if ( *((_DWORD *)this + 92) )
            {
              CProgressDialogUI::_UserCancelled(this, (__int64)hWnd, a3);
            }
            return 1;
          case 0x11:
            PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
            SetWindowLongPtrW(hWnd, 0, 0LL);
            return 1LL;
        }
        if ( (_DWORD)a3 != 24 )
        {
          if ( (_DWORD)a3 == 273 )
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
    if ( (unsigned int)a3 > 0x800B )
    {
      v21 = a3 - 32780;
      if ( !v21 )
      {
        lpVtbl = pStm;
        if ( pStm )
        {
          lpVtbl = (LPSTREAM)pStm->lpVtbl;
        }
        *((_QWORD *)this + 65) = lpVtbl;
        return 1;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        v56 = pStm;
        if ( pStm )
        {
          v56 = (LPSTREAM)pStm->lpVtbl;
        }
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
        {
          return v7;
        }
        *((_DWORD *)this + 101) = 1;
        *((_DWORD *)this + 102) = 1;
        *((_DWORD *)this + 103) = 1;
        v25 = StrToID((__int64)L"SProgressTime");
        Descendent = DirectUI::Element::FindDescendent((__int64)this, v25);
        DirectUI::Element::SetVisible(Descendent, 0LL);
        v27 = StrToID((__int64)L"XProgressTimeLabel");
        v28 = DirectUI::Element::FindDescendent((__int64)this, v27);
        DirectUI::Element::SetVisible(v28, 0LL);
        v29 = StrToID((__int64)L"XProgressTime");
        v30 = DirectUI::Element::FindDescendent((__int64)this, v29);
        DirectUI::Element::SetVisible(v30, 0LL);
        v31 = StrToID((__int64)L"XProgressSpeedLabel");
        v32 = DirectUI::Element::FindDescendent((__int64)this, v31);
        DirectUI::Element::SetVisible(v32, 0LL);
        v33 = StrToID((__int64)L"XProgressSpeed");
        v34 = DirectUI::Element::FindDescendent((__int64)this, v33);
        DirectUI::Element::SetVisible(v34, 0LL);
        v35 = L"XItemsCount";
      }
      else
      {
        *((_DWORD *)this + 101) = 1;
        *((_DWORD *)this + 102) = 1;
        v38 = StrToID((__int64)L"SProgressTime");
        v39 = DirectUI::Element::FindDescendent((__int64)this, v38);
        DirectUI::Element::SetLayoutPos(v39, 4294967293LL);
        v40 = StrToID((__int64)L"SProgressTime");
        v41 = DirectUI::Element::FindDescendent((__int64)this, v40);
        DirectUI::Element::SetVisible(v41, 0LL);
        v42 = StrToID((__int64)L"XProgressTimeLabel");
        v43 = DirectUI::Element::FindDescendent((__int64)this, v42);
        DirectUI::Element::SetLayoutPos(v43, 4294967293LL);
        v44 = StrToID((__int64)L"XProgressTimeLabel");
        v45 = DirectUI::Element::FindDescendent((__int64)this, v44);
        DirectUI::Element::SetVisible(v45, 0LL);
        v46 = StrToID((__int64)L"XProgressTime");
        v47 = DirectUI::Element::FindDescendent((__int64)this, v46);
        DirectUI::Element::SetLayoutPos(v47, 4294967293LL);
        v48 = StrToID((__int64)L"XProgressTime");
        v49 = DirectUI::Element::FindDescendent((__int64)this, v48);
        DirectUI::Element::SetVisible(v49, 0LL);
        v50 = StrToID((__int64)L"XProgressSpeedLabel");
        v51 = DirectUI::Element::FindDescendent((__int64)this, v50);
        DirectUI::Element::SetLayoutPos(v51, 4294967293LL);
        v52 = StrToID((__int64)L"XProgressSpeedLabel");
        v53 = DirectUI::Element::FindDescendent((__int64)this, v52);
        DirectUI::Element::SetVisible(v53, 0LL);
        v54 = StrToID((__int64)L"XProgressSpeed");
        v55 = DirectUI::Element::FindDescendent((__int64)this, v54);
        DirectUI::Element::SetLayoutPos(v55, 4294967293LL);
        v35 = L"XProgressSpeed";
      }
      v36 = StrToID((__int64)v35);
      v37 = DirectUI::Element::FindDescendent((__int64)this, v36);
      DirectUI::Element::SetVisible(v37, 0LL);
      return v7;
    }
    if ( (_DWORD)a3 == 32779 )
    {
      *((_QWORD *)this + 58) = 0LL;
      *((_QWORD *)this + 59) = 0LL;
      return 1;
    }
    v16 = (unsigned int)(a3 - 32771);
    if ( (_DWORD)v16 )
    {
      v17 = v16 - 2;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          if ( (a4 & 8) != 0 )
          {
            CProgressDialogUI::_SetProgressState((HWND *)this, 2uLL);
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
          {
            CProgressDialogUI::_UpdateTimedStats(this, 0);
          }
          if ( *((_DWORD *)this + 98) )
          {
            CProgressDialogUI::_UpdateTitleBar(this);
          }
          return 1;
        }
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 != 1 )
          {
            return v7;
          }
          CProgressDialogUI::_HandleChangeLine(
            (HWND *)this,
            WORD1(a4),
            (const unsigned __int16 *)pStm,
            (unsigned __int16)a4);
LABEL_50:
          v7 = 1;
          SetWindowLongPtrW(hWnd, 0, 1LL);
          return v7;
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
        if ( pStm )
        {
          CoGetInterfaceAndReleaseStream(pStm, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)this + 33);
        }
      }
      else
      {
        CProgressDialogUI::_HandleUpdateLocations(this, a4, (__int64)pStm);
      }
      SetWindowLongPtrW(hWnd, 0, 1LL);
      return 1;
    }
    *((_QWORD *)this + 67) = 0LL;
    CProgressDialogUI::_ChangeHeader(this, (__int64)hWnd, v16);
    CProgressDialogUI::_ChangeFromToFields(this);
    CProgressDialogUI::_ProcessUpdate(this, 0LL);
    goto LABEL_50;
  }
LABEL_79:
  v7 = 0;
  if ( (_DWORD)a3 == 2 )
  {
    _SetModeless(
      1,
      *(HWND *)(*((_QWORD *)this + 32) + 96LL),
      *(_DWORD *)(*((_QWORD *)this + 32) + 116LL),
      *((struct IUnknown **)this + 33));
    if ( *(_QWORD *)(*((_QWORD *)this + 32) + 96LL) )
    {
      Focus = GetFocus();
      if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 35), (__int64)Focus) )
      {
        SetForegroundWindow(*(HWND *)(*((_QWORD *)this + 32) + 96LL));
      }
    }
    SetWindowLongPtrW(hWnd, 16, 0LL);
    KillTimer(*((HWND *)this + 35), 1uLL);
    KillTimer(*((HWND *)this + 35), 2uLL);
    PostQuitMessage(0);
    return 1;
  }
  return v7;
}
