/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18003CDB4 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18003DEB4 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003DFB0 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180083C50 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     IListView_GetItemCount @ 0x1800B83E8 (IListView_GetItemCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     IListView_GetSelectedCount @ 0x18014F5DC (IListView_GetSelectedCount.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x180150C88 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1801E5EC8 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x1801E60B0 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x18041CF98 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18041F6D0 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18041F794 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18041F8F8 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1804207D8 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180420F64 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804211F8 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804212E0 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804215C0 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180421714 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     IListView_GetItemState @ 0x180510584 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  UINT code; // eax
  int v3; // r15d
  __int64 v6; // r13
  __int64 (__fastcall ***v9)(_QWORD, GUID *, HWND *); // rdi
  CDefView *v10; // rbx
  int v11; // eax
  __int64 (__fastcall *v12)(CDefView *__hidden, int); // r12
  UINT uNewState; // r9d
  UINT uOldState; // r8d
  unsigned int iItem; // edx
  unsigned int v16; // r13d
  DWORD v17; // eax
  signed int v18; // ecx
  signed int v19; // edx
  const WCHAR *v20; // r8
  __int64 v21; // r9
  int v22; // eax
  int (__fastcall ***v23)(_QWORD, GUID *, HWND *); // rdi
  int (__fastcall ***v24)(_QWORD, GUID *, tagPOINT *); // rdi
  int iSubItem; // ecx
  unsigned int v26; // r12d
  __int64 v27; // rdx
  signed int j; // ebx
  HWND v29; // rcx
  int hwndFrom; // edx
  unsigned int v31; // r14d
  signed int ItemCount; // edi
  signed int i; // ebx
  int v34; // edx
  int v35; // ebx
  unsigned int v36; // edx
  CListViewHost *v37; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v39; // r8
  unsigned int v40; // ecx
  const unsigned __int16 *v41; // rdx
  int v42; // [rsp+30h] [rbp-D0h]
  int v43; // [rsp+34h] [rbp-CCh]
  DWORD Status; // [rsp+38h] [rbp-C8h]
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-B8h] BYREF
  struct _tagpropertykey lParam; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-98h] BYREF
  WCHAR String1[264]; // [rsp+80h] [rbp-80h] BYREF

  code = a2->hdr.code;
  v3 = 0;
  v6 = 0LL;
  if ( code > 0xFFFFFF8D )
  {
    if ( code <= 0xFFFFFF9B )
    {
      switch ( code )
      {
        case 0xFFFFFF9B:
          if ( (a2->uChanged & 8) != 0 )
          {
            uNewState = a2->uNewState;
            uOldState = a2->uOldState;
            if ( (((((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0) & !_bittest(
                                                                                         (const signed __int32 *)this
                                                                                       + 70,
                                                                                         0xFu)) != 0 )
            {
              iItem = a2->iItem;
              if ( iItem == -1 )
              {
                if ( (uNewState & 2) != 0 )
                {
                  ItemCount = IListView_GetItemCount(*((_QWORD *)this + 38));
                  for ( i = 0; i < ItemCount; ++i )
                    CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
                }
                else
                {
                  CListViewHost::_OnClearSelection(this);
                }
              }
              else
              {
                CListViewHost::_OnSelectionChange(this, iItem, uOldState, uNewState);
              }
            }
            if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 89) & 0x4040000) != 0 )
            {
              v34 = a2->iItem;
              if ( v34 == -1 )
              {
                v35 = IListView_GetItemCount(*((_QWORD *)this + 38));
                if ( v35 > 0 )
                {
                  do
                    CListViewHost::_OnCheckStateChange(this, v3++, a2);
                  while ( v3 < v35 );
                }
              }
              else
              {
                CListViewHost::_OnCheckStateChange(this, v34, a2);
              }
            }
          }
          return v6;
        case 0xFFFFFF8E:
          if ( (*((_BYTE *)this + 280) & 8) != 0 )
            return v6;
          v29 = (HWND)*((_QWORD *)this + 32);
          if ( v29 )
            SendMessageW(v29, 0x1Fu, 0LL, 0LL);
          hwndFrom = (int)a2[1].hdr.hwndFrom;
          v31 = 0;
          if ( (hwndFrom & 1) != 0 )
            v31 = 32;
          if ( (hwndFrom & 2) != 0 )
            v31 |= 8u;
          if ( (hwndFrom & 4) != 0 )
            v31 |= 4u;
          Point = 0LL;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v31);
          break;
        case 0xFFFFFF91:
        case 0xFFFFFF93:
          if ( (*((_BYTE *)this + 280) & 8) != 0 )
            return v6;
          Point = 0LL;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, POINT *))(**(_QWORD **)&Point + 48LL))(Point, &a2->ptAction);
          break;
        case 0xFFFFFF94:
          CListViewHost::_DoColumnClicked(this, a2->iSubItem);
          return v6;
        default:
          return code == -104;
      }
      goto LABEL_127;
    }
    if ( code != -12 )
    {
      if ( code == -100 )
        return (*((_BYTE *)this + 280) & 8) != 0;
      if ( code > 0xFFFFFFF7 )
      {
        if ( code > 0xFFFFFFF9 )
        {
          if ( code == -5
            && GetKeyState(16) < 0
            && a2->iItem >= 0
            && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 38)) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 38) + 160LL))(
              *((_QWORD *)this + 38),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 38) + 160LL))(
              *((_QWORD *)this + 38),
              (unsigned int)a2->iItem,
              0xFFFFFFFFLL,
              2LL,
              2);
          }
        }
        else
        {
          v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
          v10 = 0LL;
          hWnd = 0LL;
          if ( v9 )
          {
            v11 = (**v9)(v9, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnd);
            v10 = (CDefView *)hWnd;
          }
          else
          {
            v11 = -2147467259;
          }
          if ( v11 >= 0 )
          {
            v12 = *(__int64 (__fastcall **)(CDefView *__hidden, int))(*(_QWORD *)v10 + 192LL);
            if ( v12 == CDefView::OnFocusChange )
              CDefView::OnFocusChange(v10, a2->hdr.code == -7);
            else
              v12(v10, a2->hdr.code == -7);
            v10 = (CDefView *)hWnd;
          }
          if ( a2->hdr.code == -7 )
          {
            CListViewHost::_FocusOnSomething(this);
            v10 = (CDefView *)hWnd;
          }
          if ( v10 )
            (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      return v6;
    }
    if ( a2->iItem == 1 )
      return 2 * (*((_BYTE *)this + 280) & 0x10);
    if ( a2->iItem != 65537 )
      return v6;
    v36 = a2->lParam;
    hWnd = 0LL;
    if ( CListViewHost::_GetItem(this, v36, (struct IItem **)&hWnd) >= 0
      && (*((_BYTE *)this + 280) & 0x10) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v37, (struct IItem *)hWnd, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v39 = &g_crAltColor;
        v40 = 16711680;
        v41 = L"AltColor";
LABEL_153:
        a2[1].hdr.code = GetRegColor(v40, v41, v39);
        goto LABEL_154;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v39 = &g_crAltEncryptedColor;
        v40 = 889363;
        v41 = L"AltEncryptionColor";
        goto LABEL_153;
      }
    }
LABEL_154:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hWnd);
    return v6;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 70) & 0x8000) == 0 && ((LOBYTE(a2->uNewState) ^ LOBYTE(a2->uOldState)) & 3) != 0 )
    {
      for ( j = a2->iItem; j <= a2->iSubItem; ++j )
        CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
    }
    return v6;
  }
  if ( code > 0xFFFFFF50 )
  {
    if ( code != -161 )
    {
      switch ( code )
      {
        case 0xFFFFFF51:
          return CListViewHost::_OnBeginLabelEdit(this, (const struct tagLVDISPINFOW *)a2);
        case 0xFFFFFF5A:
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 38) + 520LL))(*((_QWORD *)this + 38), &hWnd) >= 0 )
          {
            lParam.fmtid = 0LL;
            SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&lParam);
            Point.x = *(_DWORD *)lParam.fmtid.Data4;
            Point.y = *(_DWORD *)&lParam.fmtid.Data2;
            ClientToScreen(hWnd, &Point);
            CListViewHost::_DoColumnOverflowMenu(this, a2->iSubItem, &Point);
          }
          break;
        case 0xFFFFFF5C:
          CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
          break;
        case 0xFFFFFF62:
          CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
          break;
        case 0xFFFFFF65:
          CListViewHost::_HandleKeyDown(this, (const struct tagLVKEYDOWN *)a2);
          break;
      }
      return v6;
    }
    if ( (*((_BYTE *)this + 356) & 0x20) != 0 || (a2->iItem & 1) == 0 )
      return v6;
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      LOBYTE(v6) = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
                     Point,
                     *(_QWORD *)&a2->ptAction.y,
                     LODWORD(a2->lParam)) >= 0;
LABEL_127:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&Point);
    return v6;
  }
  switch ( code )
  {
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF46:
      return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 89) & 0x8000000) != 0 && (int)IListView_GetSelectedCount(*((_QWORD *)this + 38)) > 0 )
      {
        if ( a2->iItem == 1 )
        {
          v27 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
            return v6;
          v27 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v27, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        Point = (tagPOINT)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( Point )
        {
          iSubItem = a2->iSubItem;
          v26 = 1;
          if ( (iSubItem & 1) == 0 )
            v26 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 46) + 352LL))(
            *((_QWORD *)this + 46),
            *(_QWORD *)(*(_QWORD *)&Point + 8LL),
            v26,
            7LL);
        }
      }
      break;
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 32), 4uLL, 0xFAu, 0LL);
      return v6;
    case 0xFFFFFF4C:
      v22 = *((_DWORD *)this + 70);
      if ( (v22 & 0x1000) == 0 )
      {
        v23 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 41);
        *((_DWORD *)this + 70) = v22 | 0x1000;
        hWnd = 0LL;
        if ( v23 && (**v23)(v23, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v24 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 43);
        if ( v24 )
        {
          Point = 0LL;
          if ( (**v24)(v24, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&Point);
        }
        KillTimer(*((HWND *)this + 32), 4uLL);
        *((_DWORD *)this + 70) &= ~0x2000u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Scroll_Info);
        CListViewHost::_StartListViewDoneEvent((HWND *)this);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hWnd);
      }
      TrackOperation(*((_QWORD *)this + 1), L"ViewScroll", 1LL);
      break;
    case 0xFFFFFF4D:
      v42 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 46) + 208LL))(
             *((_QWORD *)this + 46),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v16 = a2->iItem - 1;
        v17 = IListView_GetItemCount(*((_QWORD *)this + 38));
        v18 = 0;
        Status = v17;
        v19 = v17;
        v43 = 0;
        do
        {
          if ( v18 >= v19 )
            break;
          if ( ++v16 == v19 )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v42;
            v16 = 0;
          }
          Point = 0LL;
          if ( CListViewHost::_GetItem(this, v16, (struct IItem **)&Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, struct _tagpropertykey *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 &lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( CListViewHost::_PropVariantToText(this, &lParam, &pvar, String1, 260) >= 0 )
            {
              v20 = *(const WCHAR **)&a2->uChanged;
              v21 = -1LL;
              do
                ++v21;
              while ( v20[v21] );
              if ( IntlStrEqWorkerW(0, String1, v20, v21) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->uChanged) )
                v42 = v16;
            }
            PropVariantClear(&pvar);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&Point);
          v19 = Status;
          v18 = ++v43;
        }
        while ( v42 == -1 );
      }
      return v42;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v6;
}
