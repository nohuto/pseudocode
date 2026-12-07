/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     DefSubclassProc
 *     DelayLoadCC
 *     DrawMenuItem
 *     DSA_Create
 *     DSA_Destroy
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
INT_PTR __fastcall CListViewHost::_ViewSubclassWndProc(
        CListViewHost *this,
        HWND hWnd,
        UINT uMsg,
        UINT_PTR uIDEvent,
        LPARAM lParam)
{
  UINT x; // r14d
  unsigned int v9; // edi
  LRESULT v10; // r12
  HWND v11; // rbx
  int v12; // r14d
  int v13; // eax
  int v14; // eax
  __int64 *v15; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  int updated; // eax
  int v19; // eax
  HWND v20; // rbx
  int CachedImageIndexW; // r13d
  __int64 *v22; // rbx
  __int64 v23; // rdi
  unsigned int v24; // eax
  int v25; // edx
  HDC DC; // rdi
  HFONT v27; // rax
  HFONT v28; // rsi
  HGDIOBJ v29; // rbx
  int v30; // eax
  LONG cy; // edx
  __int64 v32; // rcx
  __int64 v33; // rcx
  LONG v34; // eax
  __int64 v35; // rax
  int (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v38; // rcx
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // r9
  int v40; // ebx
  int v41; // eax
  int v42; // r12d
  ULONGLONG *v43; // r12
  __int64 v44; // r10
  __int64 v45; // rcx
  const char *v46; // r9
  __int64 (__fastcall ***v47)(_QWORD, GUID *, __int64 *); // rcx
  int v48; // ebx
  char v49; // r14
  __int64 v50; // r8
  const char *v51; // r9
  int v52; // eax
  __int64 (__fastcall ***v53)(_QWORD, GUID *, __int64 *); // rcx
  int v54; // ebx
  FARPROC ProcAddress; // rax
  HMODULE v56; // rcx
  unsigned int ListViewColumnCount; // r14d
  struct _DSA *v58; // rbx
  unsigned int v59; // eax
  unsigned int v60; // edi
  PVOID ItemPtr; // rax
  bool v63; // [rsp+30h] [rbp-D0h] BYREF
  char v64; // [rsp+31h] [rbp-CFh] BYREF
  char v65; // [rsp+32h] [rbp-CEh] BYREF
  char v66; // [rsp+33h] [rbp-CDh] BYREF
  char v67; // [rsp+34h] [rbp-CCh] BYREF
  char v68; // [rsp+35h] [rbp-CBh] BYREF
  char v69; // [rsp+36h] [rbp-CAh] BYREF
  int v70; // [rsp+38h] [rbp-C8h] BYREF
  int v71; // [rsp+3Ch] [rbp-C4h] BYREF
  int v72; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+50h] [rbp-B0h] BYREF
  HWND v75; // [rsp+58h] [rbp-A8h]
  __int64 v76; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  HWND hWnda; // [rsp+70h] [rbp-90h] BYREF
  BOOL fPending; // [rsp+78h] [rbp-88h] BYREF
  tagSIZE sz; // [rsp+80h] [rbp-80h] BYREF
  struct tagPOINT v81; // [rsp+88h] [rbp-78h] BYREF
  __int64 v82; // [rsp+90h] [rbp-70h] BYREF
  __int64 v83; // [rsp+98h] [rbp-68h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-60h] BYREF
  __int128 pitem; // [rsp+A8h] [rbp-58h] BYREF
  int v86; // [rsp+B8h] [rbp-48h]
  struct tagPOINT v87; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v88; // [rsp+C8h] [rbp-38h] BYREF
  GUID ProviderId; // [rsp+D0h] [rbp-30h] BYREF
  tagPOINT Point[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v91; // [rsp+F0h] [rbp-10h]
  __int128 v92; // [rsp+F8h] [rbp-8h] BYREF
  int v93; // [rsp+108h] [rbp+8h]
  __int128 v94; // [rsp+110h] [rbp+10h] BYREF
  __int128 v95; // [rsp+120h] [rbp+20h]
  __int128 v96; // [rsp+130h] [rbp+30h]
  __int64 v97; // [rsp+140h] [rbp+40h]
  __int128 v98; // [rsp+148h] [rbp+48h] BYREF
  int v99; // [rsp+158h] [rbp+58h]
  int pvParam; // [rsp+160h] [rbp+60h] BYREF
  char v101[216]; // [rsp+164h] [rbp+64h] BYREF
  LONG v102; // [rsp+23Ch] [rbp+13Ch]
  LOGFONTW lf; // [rsp+240h] [rbp+140h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+360h] [rbp+260h] BYREF
  void *v105; // [rsp+370h] [rbp+270h]
  int v106; // [rsp+378h] [rbp+278h]
  int v107; // [rsp+37Ch] [rbp+27Ch]
  char *v108; // [rsp+380h] [rbp+280h]
  __int64 v109; // [rsp+388h] [rbp+288h]
  char *v110; // [rsp+390h] [rbp+290h]
  __int64 v111; // [rsp+398h] [rbp+298h]
  int *v112; // [rsp+3A0h] [rbp+2A0h]
  __int64 v113; // [rsp+3A8h] [rbp+2A8h]
  char *v114; // [rsp+3B0h] [rbp+2B0h]
  __int64 v115; // [rsp+3B8h] [rbp+2B8h]
  char *v116; // [rsp+3C0h] [rbp+2C0h]
  __int64 v117; // [rsp+3C8h] [rbp+2C8h]
  char *v118; // [rsp+3D0h] [rbp+2D0h]
  __int64 v119; // [rsp+3D8h] [rbp+2D8h]
  int *v120; // [rsp+3E0h] [rbp+2E0h]
  __int64 v121; // [rsp+3E8h] [rbp+2E8h]
  char *v122; // [rsp+3F0h] [rbp+2F0h]
  __int64 v123; // [rsp+3F8h] [rbp+2F8h]
  bool *v124; // [rsp+400h] [rbp+300h]
  __int64 v125; // [rsp+408h] [rbp+308h]
  int *v126; // [rsp+410h] [rbp+310h]
  __int64 v127; // [rsp+418h] [rbp+318h]
  __int64 *v128; // [rsp+420h] [rbp+320h]
  __int64 v129; // [rsp+428h] [rbp+328h]
  WCHAR String[264]; // [rsp+430h] [rbp+330h] BYREF
  WCHAR v131[264]; // [rsp+640h] [rbp+540h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8A8h] [rbp+7A8h]

  x = uMsg;
  v81.x = uMsg;
  v75 = hWnd;
  v9 = 0;
  v10 = 0LL;
  if ( uMsg <= 0x113 )
  {
    if ( uMsg != 275 )
    {
      switch ( uMsg )
      {
        case 5u:
          if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
          {
            CListViewHost::_SetRedraw(this, 0);
          }
          v10 = DefSubclassProc(hWnd, x, uIDEvent, lParam);
          updated = CListViewHost::UpdateImagesPerWorkArea(this);
          if ( updated < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1098LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)updated);
          }
          if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
          {
            CListViewHost::_SetRedraw(this, 1);
          }
          return v10;
        case 6u:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl) )
          {
            if ( !uIDEvent )
            {
              hWnda = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 672LL))(
                     *((_QWORD *)this + 114),
                     &hWnda) >= 0 )
              {
                SendMessageW(hWnda, 0x41Cu, 0LL, 0LL);
              }
            }
          }
          goto LABEL_154;
        case 0xAu:
          *((_DWORD *)this + 222) &= ~2u;
          v19 = 0;
          if ( !uIDEvent )
          {
            v19 = 2;
          }
          *((_DWORD *)this + 222) |= v19;
          goto LABEL_154;
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback(this);
          goto LABEL_154;
        case 0x1Au:
          CListViewHost::_OnWinIniChange(this, uIDEvent, (const unsigned __int16 *)lParam);
          goto LABEL_154;
        case 0x21u:
          if ( (_WORD)lParam != 1 )
          {
            goto LABEL_154;
          }
          *(_OWORD *)&Point[0].x = 0LL;
          v91 = 0LL;
          GetCursorPos(Point);
          ScreenToClient(*((HWND *)this + 109), Point);
          SendMessageW(*((HWND *)this + 109), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)Point);
          if ( (Point[1].y == -1 || (Point[1].x & 0xE) == 0) && Point[1].x != 0x10000000 )
          {
            return 1LL;
          }
          return 3LL;
        case 0x2Bu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 223) )
          {
            goto LABEL_154;
          }
          v92 = 0LL;
          v93 = 0;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 131) + 208LL))(
                 *((_QWORD *)this + 131),
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 &v92) < 0
            || (*(int (__fastcall **)(_QWORD, __int128 *, WCHAR *, __int64))(**((_QWORD **)this + 131) + 136LL))(
                 *((_QWORD *)this + 131),
                 &v92,
                 v131,
                 260LL) < 0 )
          {
            return v10;
          }
          CachedImageIndexW = -1;
          fPending = 0;
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int128 *, BOOL *))(**((_QWORD **)this + 131) + 216LL))(
                 *((_QWORD *)this + 131),
                 1LL,
                 &v92,
                 &fPending) < 0 )
          {
            goto LABEL_59;
          }
          v94 = 0LL;
          v95 = 0LL;
          v96 = 0LL;
          v97 = 0LL;
          LODWORD(v94) = 1;
          v22 = (__int64 *)*((_QWORD *)this + 114);
          v23 = *v22;
          v24 = CListViewHost::_ColumnOrderToIndex((HWND *)this, fPending);
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int128 *))(v23 + 488))(v22, v24, &v94) < 0 )
          {
            goto LABEL_59;
          }
          if ( (DWORD1(v94) & 0x2000000) != 0 )
          {
            v25 = -16751;
          }
          else if ( (WORD2(v94) & 0x400) != 0 )
          {
            v25 = -16749;
          }
          else
          {
            if ( (WORD2(v94) & 0x200) == 0 )
            {
              goto LABEL_59;
            }
            v25 = -16750;
          }
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", v25, 0);
LABEL_59:
          DrawMenuItem(lParam, v131, CachedImageIndexW, 0LL, 0);
          break;
        case 0x2Cu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 223) )
          {
            goto LABEL_154;
          }
          pitem = 0LL;
          v86 = 0;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 131) + 208LL))(
                 *((_QWORD *)this + 131),
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 &pitem) < 0 )
          {
            return v10;
          }
          if ( (*(int (__fastcall **)(_QWORD, __int128 *, WCHAR *, __int64))(**((_QWORD **)this + 131) + 136LL))(
                 *((_QWORD *)this + 131),
                 &pitem,
                 String,
                 260LL) < 0 )
          {
            return v10;
          }
          sz = 0LL;
          DC = GetDC(0LL);
          if ( !DC )
          {
            return v10;
          }
          memset_0(v101, 0, 0x1F4uLL);
          pvParam = 504;
          if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) && (v27 = CreateFontIndirectW(&lf), (v28 = v27) != 0LL) )
          {
            v29 = SelectObject(DC, v27);
            v30 = lstrlenW(String);
            GetTextExtentPointW(DC, String, v30, &sz);
            cy = sz.cy;
            if ( v102 > sz.cy )
            {
              cy = v102;
            }
            sz.cy = cy;
            SelectObject(DC, v29);
            DeleteObject(v28);
            ReleaseDC(0LL, DC);
            v33 = (unsigned int)(*(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v32) + 60) + 3);
            v34 = sz.cy;
            if ( (int)v33 > sz.cy )
            {
              v34 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v33) + 60) + 3;
            }
            *(_DWORD *)(lParam + 16) = v34;
            v35 = Global_WindowsStorage_Untyped_rgshil(v33);
            *(_DWORD *)(lParam + 12) = sz.cx + 12 + *(_DWORD *)(v35 + 56);
            return 1LL;
          }
          else
          {
            ReleaseDC(0LL, DC);
          }
          return v10;
        case 0x4Eu:
          if ( (*((_DWORD *)this + 222) & 0x100) != 0
            && (*(_QWORD *)(lParam + 8) != 1LL || (unsigned int)(*(_DWORD *)(lParam + 16) + 104) > 1) )
          {
            goto LABEL_154;
          }
          if ( *(_QWORD *)(lParam + 8) == 1LL )
          {
            v12 = 1;
            v10 = CListViewHost::_OnLVNotify(this, (struct tagNMLISTVIEW *)lParam);
          }
          else
          {
            v11 = (HWND)*((_QWORD *)this + 109);
            if ( GetParent(*(HWND *)lParam) == v11 )
            {
              v12 = 1;
              v13 = *(_DWORD *)(lParam + 16);
              switch ( v13 )
              {
                case -321:
                  if ( *((_DWORD *)this + 259) == 4 && (**(_BYTE **)(lParam + 32) & 1) != 0 )
                  {
                    v98 = 0LL;
                    v99 = 0;
                    v15 = (__int64 *)*((_QWORD *)this + 131);
                    v16 = *v15;
                    v17 = CListViewHost::_ColumnIndexToOrder((HWND *)this, *(_DWORD *)(lParam + 24));
                    if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, __int128 *))(v16 + 208))(
                           v15,
                           1LL,
                           v17,
                           &v98) >= 0 )
                    {
                      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *, _QWORD))(**((_QWORD **)this + 131) + 168LL))(
                        *((_QWORD *)this + 131),
                        0LL,
                        &v98,
                        *(unsigned int *)(*(_QWORD *)(lParam + 32) + 4LL));
                    }
                  }
                  break;
                case -317:
                  v14 = *(_DWORD *)(lParam + 28);
                  if ( v14 == 40 )
                  {
                    CListViewHost::_DoColumnHeaderMenu(this, *(unsigned int *)(lParam + 24), 0LL);
                  }
                  else if ( v14 == 13 || v14 == 32 )
                  {
                    CListViewHost::_DoColumnClicked(this, *(_DWORD *)(lParam + 24));
                  }
                  break;
                case -311:
                  PostMessageW(*((HWND *)this + 108), 0x4A9u, 0LL, 0LL);
                  break;
                case -5:
                  v87 = 0LL;
                  GetMsgPos((__int64)&v87);
                  CListViewHost::_DoColumnsMenu((HWND *)this, &v87);
                  v10 = 1LL;
                  break;
              }
            }
            else
            {
              v12 = 0;
            }
          }
          if ( v12 )
          {
            return v10;
          }
          x = v81.x;
          goto LABEL_154;
        case 0x7Bu:
          v20 = (HWND)SendMessageW(*((HWND *)this + 109), 0x101Fu, 0LL, 0LL);
          if ( GetFocus() != v20 )
          {
            goto LABEL_154;
          }
          v81.x = (__int16)lParam;
          v81.y = SWORD1(lParam);
          if ( lParam == -1 )
          {
            GetMsgPos((__int64)&v81);
          }
          CListViewHost::_DoColumnsMenu((HWND *)this, &v81);
          return v10;
        default:
          goto LABEL_154;
      }
      return v10;
    }
    switch ( uIDEvent )
    {
      case 4uLL:
        KillTimer(hWnd, 4uLL);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &IID_ITrackEvents,
               &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
               &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(void *, const wchar_t *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"ViewScroll",
            1LL,
            1LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        *((_DWORD *)this + 222) &= ~0x400u;
        v36 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 117);
        if ( v36 )
        {
          v84 = 0LL;
          if ( (**v36)(v36, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v84) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v84 + 136LL))(v84, 0LL);
          }
          if ( v84 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
          }
        }
        v37 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 119);
        if ( v37 )
        {
          v82 = 0LL;
          if ( (**v37)(v37, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v82) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v82 + 80LL))(v82, 0LL);
          }
          if ( v82 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
          }
        }
        if ( (*((_DWORD *)this + 222) & 0x800) != 0 )
        {
          InvalidateRect(*((HWND *)this + 109), 0LL, 0);
        }
        return v10;
      case 0xDuLL:
        KillTimer(hWnd, 0xDuLL);
        if ( !*((_BYTE *)this + 1145) )
        {
          break;
        }
        v38 = 0LL;
        v83 = 0LL;
        v39 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
        if ( v39 )
        {
          v40 = (**v39)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v83);
          v38 = v83;
        }
        else
        {
          v40 = -2147467259;
        }
        if ( v40 >= 0 )
        {
          v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v38 + 24LL))(v38, 0LL);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1119LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v40);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
        {
          v41 = SpotlightHotspotHandler_Action(L"OnSingleClick");
          if ( v41 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1125LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v41);
          }
        }
        v70 = *((_DWORD *)this + 258);
        v42 = v70;
        v63 = (v70 & 0x8000000) != 0;
        Context = 0LL;
        fPending = 0;
        if ( __std_init_once_begin_initialize(
               &`DesktopIconLayoutLogging::Instance'::`2'::wrapper,
               0,
               &fPending,
               &Context)
          && fPending )
        {
          Context = &qword_180728E40;
          qword_180728E48 = 0LL;
          byte_180728E50 = 0;
          dword_180728E54 = 0;
          qword_180728E40 = (__int64)&HomegroupLogging::`vftable';
          CallbackContext = &`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
          v43 = (ULONGLONG *)CallbackContext;
          qword_180728E48 = (__int64)CallbackContext;
          byte_180728E50 = 1;
          ProviderId = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
          if ( *((_QWORD *)CallbackContext + 4) )
          {
            __fastfail(5u);
          }
          *((_QWORD *)CallbackContext + 5) = 0LL;
          v43[6] = 0LL;
          if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, v43, v43 + 4) )
          {
            EtwEventSetInformation(v43[4], EventProviderSetTraits, (PVOID)v43[1], *(unsigned __int16 *)v43[1]);
          }
          dword_180728E54 = 1;
          (*(void (__fastcall **)(__int64 *))(qword_180728E40 + 8))(&qword_180728E40);
          InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &qword_180728E40);
          v42 = v70;
        }
        v44 = *((_QWORD *)Context + 1);
        if ( *(_DWORD *)v44 > 5u
          && (*(_QWORD *)(v44 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v44 + 24) & 0x400000000000LL) == *(_QWORD *)(v44 + 24) )
        {
          v74 = 50331648LL;
          v70 = 0;
          v64 = 1;
          v71 = v42;
          v65 = *((_BYTE *)this + 1145);
          v66 = *((_BYTE *)this + 1144);
          v67 = 0;
          v72 = v40;
          v68 = 1;
          v69 = 0;
          v128 = &v74;
          v129 = 8LL;
          v126 = &v70;
          v127 = 4LL;
          v124 = &v63;
          v125 = 1LL;
          v122 = &v64;
          v123 = 1LL;
          v120 = &v71;
          v121 = 4LL;
          v118 = &v65;
          v119 = 1LL;
          v116 = &v66;
          v117 = 1LL;
          v114 = &v67;
          v115 = 1LL;
          v112 = &v72;
          v113 = 4LL;
          v110 = &v68;
          v111 = 1LL;
          v108 = &v69;
          v109 = 1LL;
          ProviderId.Data1 = 184549376;
          *(_DWORD *)&ProviderId.Data2 = 5;
          *(_QWORD *)ProviderId.Data4 = 0x400000000000LL;
          UserData.Ptr = *(_QWORD *)(v44 + 8);
          UserData.Size = *(unsigned __int16 *)UserData.Ptr;
          UserData.Reserved = 2;
          v105 = &unk_1806A5DBC;
          v106 = 233;
          v107 = 1;
          sz.cx = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(*(_QWORD *)(v44 + 32), (PCEVENT_DESCRIPTOR)&ProviderId, 0LL, 0LL, 0xDu, &UserData);
        }
        v45 = v83;
        goto LABEL_144;
      case 0x60uLL:
        DesktopIconLayoutTelemetry::TraceLoggingInfo("Spotlight hover timer over");
        if ( !KillTimer(hWnd, 0x60uLL) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x477,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            v46);
        }
        *((_BYTE *)this + 1146) = 0;
        if ( CListViewHost::IsDesktopSpotlightIcon(this, *((_DWORD *)this + 287))
          && *((_DWORD *)this + 287) == *((_DWORD *)this + 288) )
        {
          v88 = 0LL;
          v47 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
          if ( v47 )
          {
            v48 = (**v47)(v47, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v88);
          }
          else
          {
            v48 = -2147467259;
          }
          if ( v48 >= 0 )
          {
            v49 = *((_BYTE *)this + 1145);
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              *((unsigned int *)this + 287),
              0xFFFFFFFFLL,
              2LL,
              2);
            v52 = CListViewHost::ShowContextMenuForSpotlight(this, *((_DWORD *)this + 287), v50, v51);
            if ( v52 >= 0 )
            {
              DesktopIconLayoutTelemetry::SpotlightFlyoutOnIconHovered((__int64)retaddr);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1161LL,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v52);
            }
            if ( !v49 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
                *((_QWORD *)this + 114),
                0xFFFFFFFFLL,
                0xFFFFFFFFLL,
                2LL,
                0);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1149LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v48);
          }
          v45 = v88;
LABEL_144:
          if ( v45 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          }
          x = v81.x;
        }
        break;
      default:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl)
          && uIDEvent == 64 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) != 1 )
          {
            break;
          }
          v76 = 0LL;
          v53 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
          if ( v53 )
          {
            v54 = (**v53)(v53, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v76);
          }
          else
          {
            v54 = -2147467259;
          }
          if ( v54 >= 0 )
          {
            DesktopIconLayoutTelemetry::SpotlightIconSingleClickLaunch((__int64)retaddr);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v76 + 24LL))(v76, 1LL);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1180LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v54);
          }
          v45 = v76;
          goto LABEL_144;
        }
        if ( (*((_DWORD *)this + 222) & 0x100) == 0 && (uIDEvent == 1 || uIDEvent == 32) )
        {
          KillTimer(hWnd, 1uLL);
          KillTimer(hWnd, 0x20uLL);
          *((_BYTE *)this + 801) = 1;
          CListViewHost::_SetRedraw(this, 0);
          CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 0);
          *((_BYTE *)this + 793) = 0;
          *((_BYTE *)this + 801) = 0;
          return v10;
        }
        break;
    }
LABEL_154:
    ProcAddress = (FARPROC)qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      v56 = g_hinstCC;
      if ( !g_hinstCC )
      {
        DelayLoadCC();
        v56 = g_hinstCC;
        if ( !g_hinstCC )
        {
          qword_1807242F8 = 0LL;
          return 0LL;
        }
      }
      ProcAddress = GetProcAddress(v56, (LPCSTR)0x19D);
      qword_1807242F8 = (__int64)ProcAddress;
    }
    if ( ProcAddress )
    {
      return ProcAddress(v75, x, uIDEvent, lParam);
    }
    return 0LL;
  }
  if ( uMsg != 1193 )
  {
    if ( uMsg == 1194 )
    {
      CListViewHost::_OnDelayedGroupCollectionChanged(this);
      return v10;
    }
    if ( uMsg == 1204 )
    {
      CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 128));
      return v10;
    }
    goto LABEL_154;
  }
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  v58 = DSA_Create(20, ListViewColumnCount);
  if ( v58 )
  {
    while ( v9 < ListViewColumnCount )
    {
      pitem = 0LL;
      v86 = 0;
      v59 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v9);
      v94 = 0LL;
      v95 = 0LL;
      v96 = 0LL;
      v97 = 0LL;
      LODWORD(v94) = 8;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 114) + 488LL))(
             *((_QWORD *)this + 114),
             v59,
             &v94) >= 0
        && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 131) + 208LL))(
             *((_QWORD *)this + 131),
             0LL,
             HIDWORD(v95),
             &pitem) >= 0 )
      {
        ++v9;
        if ( DSA_InsertItem(v58, 0x7FFFFFFF, &pitem) != -1 )
        {
          continue;
        }
      }
      goto LABEL_172;
    }
    v76 = 0LL;
    v60 = *(_DWORD *)v58;
    ItemPtr = DSA_GetItemPtr(v58, 0);
    if ( (int)PSCreatePropertyKeyStore(
                (__int64)ItemPtr,
                v60,
                (__int64)&GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                (__int64)&v76) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 131) + 128LL))(
        *((_QWORD *)this + 131),
        1LL,
        v76,
        1LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
LABEL_172:
    DSA_Destroy(v58);
  }
  RedrawWindow(*((HWND *)this + 109), 0LL, 0LL, 0x105u);
  return v10;
}
