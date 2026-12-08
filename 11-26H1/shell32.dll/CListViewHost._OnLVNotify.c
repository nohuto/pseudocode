/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?GetRegColor@@YAKKPEBGPEAK@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     DSA_DeleteAllItems
 *     DSA_GetItemPtr
 *     IListView_GetItemCount
 *     IListView_GetItemState
 *     IListView_GetSelectedCount
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memcmp_0
 *     TryGetRealizedSfgaoAttributes
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  __int64 v4; // r12
  LPVOID v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, LPVOID *); // r9
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, GUID *, LPVOID *); // rcx
  int (__fastcall ***v12)(_QWORD, GUID *, LPVOID *); // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r14d
  CListViewHost *v17; // rcx
  const unsigned __int16 *v18; // r15
  int InfoTipText; // eax
  void *v20; // rbx
  LPVOID v21; // rcx
  __int64 v22; // rcx
  LPVOID v23; // rcx
  HWND v24; // rcx
  LPVOID v25; // rcx
  int (__fastcall ***v26)(_QWORD, GUID *, LPVOID *); // r9
  UINT DoubleClickTime; // eax
  HWND v28; // rcx
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rcx
  int v32; // ebx
  char v33; // di
  ULONGLONG *v34; // rbx
  __int64 v35; // r10
  int v36; // eax
  __int64 v37; // rbx
  HWND v39; // rcx
  int hwndFrom; // r8d
  int v41; // edx
  unsigned int v42; // ebx
  int (__fastcall ***v43)(_QWORD, GUID *, LPVOID *); // rcx
  bool v44; // al
  char v45; // di
  int v46; // eax
  int v47; // ebx
  bool v48; // r13
  ULONGLONG *v49; // rbx
  __int64 v50; // r10
  CListViewHost *v51; // rcx
  LPVOID v52; // rbx
  unsigned int v53; // esi
  int ItemAttributes; // esi
  unsigned int *v55; // r8
  const unsigned __int16 *v56; // rdx
  unsigned int v57; // ecx
  LPVOID v58; // rcx
  __int64 (__fastcall ***v59)(_QWORD, GUID *, LPVOID *); // r9
  int v60; // eax
  __int64 v61; // rdx
  UINT uNewState; // r9d
  UINT uOldState; // r8d
  unsigned int iItem; // edx
  signed int v65; // r14d
  signed int j; // ebx
  int *v67; // r14
  int v68; // r14d
  int k; // ebx
  _QWORD *v70; // rax
  unsigned int v71; // eax
  __int64 v72; // r15
  __int64 v73; // r14
  int v74; // eax
  int v75; // ebx
  unsigned int *v76; // rcx
  struct _DSA *v77; // rcx
  unsigned int v78; // edx
  signed int v79; // r14d
  signed int m; // ebx
  signed int i; // ebx
  int v82; // r15d
  unsigned int v83; // ebx
  int ItemCount; // r12d
  int v85; // r14d
  __int64 v86; // rcx
  const WCHAR *v87; // r8
  __int64 v88; // rdx
  _EVENT_DATA_DESCRIPTOR *p_UserData; // rax
  WCHAR v90; // r9
  _WORD *p_Reserved2; // rcx
  HRESULT v92; // ecx
  BOOL v93; // r8d
  __int64 v94; // rcx
  const WCHAR *v95; // r8
  __int64 v96; // r9
  LPVOID v97; // rcx
  __int64 (__fastcall ***v98)(_QWORD, GUID *, LPVOID *); // r9
  int v99; // eax
  unsigned int v100; // r14d
  int v101; // eax
  LPVOID v102; // rcx
  __int64 (__fastcall ***v103)(_QWORD, GUID *, LPVOID *); // r9
  int v104; // eax
  __int64 v105; // rdi
  int FocusedGroup; // ebx
  LPVOID v107; // rcx
  __int64 (__fastcall ***v108)(_QWORD, GUID *, LPVOID *); // r9
  int v109; // eax
  _QWORD *ItemPtr; // rax
  int iSubItem; // ecx
  unsigned int v112; // r14d
  char v113; // [rsp+30h] [rbp-D0h] BYREF
  char v114; // [rsp+31h] [rbp-CFh] BYREF
  char v115; // [rsp+32h] [rbp-CEh] BYREF
  char v116; // [rsp+33h] [rbp-CDh] BYREF
  char v117; // [rsp+34h] [rbp-CCh] BYREF
  char v118; // [rsp+35h] [rbp-CBh] BYREF
  _BYTE v119[2]; // [rsp+36h] [rbp-CAh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v121; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v122; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  BOOL fPending; // [rsp+58h] [rbp-A8h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E Buf1; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v128; // [rsp+B0h] [rbp-50h]
  int v129; // [rsp+B8h] [rbp-48h]
  int v130; // [rsp+BCh] [rbp-44h]
  char *v131; // [rsp+C0h] [rbp-40h]
  __int64 v132; // [rsp+C8h] [rbp-38h]
  char *v133; // [rsp+D0h] [rbp-30h]
  __int64 v134; // [rsp+D8h] [rbp-28h]
  __int64 *v135; // [rsp+E0h] [rbp-20h]
  __int64 v136; // [rsp+E8h] [rbp-18h]
  char *v137; // [rsp+F0h] [rbp-10h]
  __int64 v138; // [rsp+F8h] [rbp-8h]
  char *v139; // [rsp+100h] [rbp+0h]
  __int64 v140; // [rsp+108h] [rbp+8h]
  char *v141; // [rsp+110h] [rbp+10h]
  __int64 v142; // [rsp+118h] [rbp+18h]
  void *p_fPending; // [rsp+120h] [rbp+20h]
  __int64 v144; // [rsp+128h] [rbp+28h]
  char *v145; // [rsp+130h] [rbp+30h]
  __int64 v146; // [rsp+138h] [rbp+38h]
  char *v147; // [rsp+140h] [rbp+40h]
  __int64 v148; // [rsp+148h] [rbp+48h]
  LPVOID *p_pv; // [rsp+150h] [rbp+50h]
  __int64 v150; // [rsp+158h] [rbp+58h]
  void *p_pvar; // [rsp+160h] [rbp+60h]
  __int64 v152; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v4 = 0LL;
  switch ( a2->hdr.code )
  {
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 258) & 0x8000000) == 0 || (int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) <= 0 )
      {
        return v4;
      }
      if ( a2->iItem == 1 )
      {
        v61 = 1445LL;
      }
      else
      {
        if ( a2->iItem != 2 )
        {
          return v4;
        }
        v61 = 1446LL;
      }
      WinSqmIncrementDWORD(0LL, v61, 1LL);
      return v4;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( ItemPtr )
        {
          iSubItem = a2->iSubItem;
          if ( (iSubItem & 1) != 0 )
          {
            v112 = 1;
          }
          else
          {
            v112 = 4;
            if ( (iSubItem & 2) != 0 )
            {
              v112 = 2;
            }
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 131) + 352LL))(
            *((_QWORD *)this + 131),
            ItemPtr[1],
            v112,
            7LL);
        }
      }
      return v4;
    case 0xFFFFFF46:
      return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 108), 4uLL, 0xFAu, 0LL);
      return v4;
    case 0xFFFFFF4C:
      v10 = *((_DWORD *)this + 222);
      if ( (v10 & 0x400) == 0 )
      {
        *((_DWORD *)this + 222) = v10 | 0x400;
        pv = 0LL;
        v11 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 117);
        if ( v11 && (**v11)(v11, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &pv) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 136LL))(pv, 1LL);
        }
        v12 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 119);
        if ( v12 )
        {
          Context = 0LL;
          if ( (**v12)(v12, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Context) >= 0 )
          {
            (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)Context + 80LL))(Context, 1LL);
          }
          if ( Context )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
          }
        }
        KillTimer(*((HWND *)this + 108), 4uLL);
        *((_DWORD *)this + 222) &= ~0x800u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v13,
            &Shell32_DefView_Scroll_Info,
            v14,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&Buf1);
        }
        CListViewHost::_StartListViewDoneEvent(this);
        if ( pv )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
      return v4;
    case 0xFFFFFF4D:
      v82 = -1;
      memset(&Buf1, 0, 20);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(**((_QWORD **)this + 131) + 208LL))(
             *((_QWORD *)this + 131),
             0LL,
             0LL,
             &Buf1) < 0 )
      {
        return v82;
      }
      v83 = a2->iItem - 1;
      ItemCount = IListView_GetItemCount(*((_QWORD *)this + 114));
      v85 = 0;
      while ( 2 )
      {
        if ( v85 < ItemCount )
        {
          if ( ++v83 == ItemCount )
          {
            if ( (a2->uNewState & 0x20) == 0 )
            {
              return v82;
            }
            v83 = 0;
          }
          Context = 0LL;
          if ( (int)CListViewHost::_GetItem(this, v83, (struct IItem **)&Context) < 0
            || (memset(&pvar, 0, sizeof(pvar)),
                LODWORD(pv) = 0,
                (*(int (__fastcall **)(LPVOID, _QWORD, struct $D321FDA48A4D82B6F6ABB6499405B63E *, PROPVARIANT *, LPVOID *))(*(_QWORD *)Context + 24LL))(
                  Context,
                  0LL,
                  &Buf1,
                  &pvar,
                  &pv) < 0) )
          {
LABEL_242:
            if ( Context )
            {
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
            }
            ++v85;
            if ( v82 != -1 )
            {
              return v82;
            }
            continue;
          }
          if ( pvar.vt )
          {
            if ( !memcmp_0(&Buf1, &PSGUID_FOLDER_COLUMNID, 0x10uLL) )
            {
              v92 = PropVariantToString(&pvar, (PWSTR)&UserData, 0x104u);
            }
            else
            {
              v93 = 0;
              fPending = 0;
              v94 = *((_QWORD *)this + 131);
              if ( v94 )
              {
                (*(void (__fastcall **)(__int64, struct $D321FDA48A4D82B6F6ABB6499405B63E *, BOOL *))(*(_QWORD *)v94 + 256LL))(
                  v94,
                  &Buf1,
                  &fPending);
                v93 = fPending;
              }
              v92 = PSFormatForDisplay(
                      (const PROPERTYKEY *const)&Buf1,
                      &pvar,
                      (PROPDESC_FORMAT_FLAGS)v93,
                      (LPWSTR)&UserData,
                      0x104u);
              if ( v92 == -2147024774 )
              {
                goto LABEL_236;
              }
            }
          }
          else
          {
            v86 = 2147483646LL;
            v87 = &pszStart;
            v88 = 260LL;
            p_UserData = &UserData;
            do
            {
              if ( !v86 )
              {
                break;
              }
              v90 = *v87;
              if ( !*v87 )
              {
                break;
              }
              ++v87;
              LOWORD(p_UserData->Ptr) = v90;
              p_UserData = (_EVENT_DATA_DESCRIPTOR *)((char *)p_UserData + 2);
              --v86;
              --v88;
            }
            while ( v88 );
            p_Reserved2 = &p_UserData[-1].Reserved2;
            if ( v88 )
            {
              p_Reserved2 = p_UserData;
            }
            *p_Reserved2 = 0;
            v92 = -2147024774;
            if ( v88 )
            {
              v92 = 0;
            }
          }
          if ( v92 < 0 )
          {
LABEL_241:
            PropVariantClear(&pvar);
            goto LABEL_242;
          }
LABEL_236:
          v95 = *(const WCHAR **)&a2->uChanged;
          v96 = -1LL;
          do
          {
            ++v96;
          }
          while ( v95[v96] );
          if ( IntlStrEqWorkerW(0, (LPCWSTR)&UserData, v95, v96)
            || !lstrcmpiW((LPCWSTR)&UserData, *(LPCWSTR *)&a2->uChanged) )
          {
            v82 = v83;
          }
          goto LABEL_241;
        }
        return v82;
      }
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF51:
      v100 = 1;
      v101 = *((_DWORD *)this + 258);
      if ( (v101 & 0x20) != 0 && *((_BYTE *)this + 800) && (v101 & 4) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 416LL))(*((_QWORD *)this + 114), 5LL);
      }
      pv = 0LL;
      if ( (int)CListViewHost::_GetItem(this, a2->iSubItem, (struct IItem **)&pv) >= 0 )
      {
        v122 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 114) + 432LL))(
               *((_QWORD *)this + 114),
               &v122) >= 0 )
        {
          v102 = 0LL;
          Context = 0LL;
          v103 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
          if ( v103 )
          {
            v104 = (**v103)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context);
            v102 = Context;
            if ( v104 >= 0 )
            {
              if ( (*(int (__fastcall **)(LPVOID, LPVOID, __int64))(*(_QWORD *)Context + 96LL))(Context, pv, v122) >= 0 )
              {
                v100 = 0;
                v105 = *((_QWORD *)this + 112);
                FocusedGroup = CListViewHost::_GetFocusedGroup(this);
                IUnknown_Set((IUnknown **)(v105 + 48), (IUnknown *)pv);
                *(_DWORD *)(v105 + 56) = FocusedGroup;
              }
              v102 = Context;
            }
          }
          if ( v102 )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v102 + 16LL))(v102);
          }
        }
      }
      v4 = v100;
      if ( pv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      return v4;
    case 0xFFFFFF5A:
      Context = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 114) + 520LL))(
             *((_QWORD *)this + 114),
             &Context) >= 0 )
      {
        *(_OWORD *)&Buf1 = 0LL;
        SendMessageW((HWND)Context, 0x121Au, 0LL, (LPARAM)&Buf1);
        pv = (LPVOID)__PAIR64__(Buf1.dwWin95Unused, Buf1.uWin95Unused);
        ClientToScreen((HWND)Context, (LPPOINT)&pv);
        CListViewHost::_DoColumnOverflowMenu((HWND *)this, a2->iSubItem, (const struct tagPOINT *)&pv);
      }
      return v4;
    case 0xFFFFFF5C:
      CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
      return v4;
    case 0xFFFFFF5F:
      if ( (*((_BYTE *)this + 1032) & 0x20) == 0 && (a2->iItem & 1) != 0 )
      {
        v107 = 0LL;
        Context = 0LL;
        v108 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
        if ( v108 )
        {
          v109 = (**v108)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context);
          v107 = Context;
          if ( v109 >= 0 )
          {
            v4 = (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)Context + 112LL))(
                   Context,
                   *(_QWORD *)&a2->ptAction.y,
                   LODWORD(a2->lParam)) >= 0;
            v107 = Context;
          }
        }
        if ( v107 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v107 + 16LL))(v107);
        }
      }
      return v4;
    case 0xFFFFFF62:
      v15 = *((_QWORD *)this + 134);
      *((_QWORD *)this + 134) = 0LL;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      CoTaskMemFree(*((LPVOID *)this + 135));
      *((_QWORD *)this + 135) = 0LL;
      memset(&Buf1, 0, sizeof(Buf1));
      SHGetSetSettings(&Buf1, 0x2000u, 0);
      if ( (*(_WORD *)&Buf1 & 0x800) == 0 || !*(_QWORD *)&a2->uNewState )
      {
        goto LABEL_49;
      }
      v16 = 1;
      Context = 0LL;
      if ( (int)CListViewHost::_GetVisibleItem(this, a2->ptAction.x, (struct IItem **)&Context) >= 0 )
      {
        v18 = 0LL;
        if ( (a2->iItem & 1) == 0 && **(_WORD **)&a2->uNewState )
        {
          v18 = *(const unsigned __int16 **)&a2->uNewState;
        }
        pv = 0LL;
        InfoTipText = CListViewHost::_GetInfoTipText(v17, (struct IItem *)Context, v18, (unsigned __int16 **)&pv);
        v20 = pv;
        if ( InfoTipText < 0 )
        {
          if ( InfoTipText == -2147483638 )
          {
            v21 = Context;
            *((_QWORD *)this + 134) = Context;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 8LL))(v21);
            if ( v18 )
            {
              SHStrDupW(v18, (LPWSTR *)this + 135);
            }
          }
        }
        else
        {
          v16 = 0;
          StringCchCopyW(*(unsigned __int16 **)&a2->uNewState, (int)a2->uChanged, (unsigned __int16 *)pv);
        }
        CoTaskMemFree(v20);
      }
      if ( Context )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
      }
      if ( v16 )
      {
LABEL_49:
        **(_WORD **)&a2->uNewState = 0;
      }
      Context = 0LL;
      if ( (int)CListViewHost::_GetItem(this, a2->ptAction.x, (struct IItem **)&Context) >= 0 )
      {
        fPending = 0;
        pvar.vt = 0;
        if ( (*(int (__fastcall **)(LPVOID, _QWORD, const PROPERTYKEY *, PROPVARIANT *, BOOL *))(*(_QWORD *)Context
                                                                                               + 24LL))(
               Context,
               0LL,
               &PKEY_NamespaceCLSID,
               &pvar,
               &fPending) >= 0
          && fPending
          && pvar.vt == 72 )
        {
          *(_OWORD *)&Buf1 = *(_OWORD *)pvar.hVal.QuadPart;
          if ( !memcmp_0(&Buf1, &CLSID_DesktopSpotlight, 0x10uLL) )
          {
            PropVariantClear(&pvar);
            DesktopWallpaperTelemetry::SpotlightInfoTipShowed(v22);
          }
        }
        PropVariantClear(&pvar);
      }
      v23 = Context;
      if ( Context )
      {
        Context = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
      }
      return v4;
    case 0xFFFFFF65:
      v97 = 0LL;
      Context = 0LL;
      v98 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
      if ( v98 )
      {
        v99 = (**v98)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context);
        v97 = Context;
        if ( v99 >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 160LL))(Context, LOWORD(a2->iItem));
          v97 = Context;
        }
      }
      if ( v97 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v97 + 16LL))(v97);
      }
      return v4;
    case 0xFFFFFF8D:
      if ( (*((_DWORD *)this + 222) & 0x2000) == 0 && ((LOBYTE(a2->uNewState) ^ LOBYTE(a2->uOldState)) & 3) != 0 )
      {
        for ( i = a2->iItem; i <= a2->iSubItem; ++i )
        {
          CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
        }
      }
      return v4;
    case 0xFFFFFF8E:
      if ( (*((_BYTE *)this + 888) & 2) != 0 )
      {
        return v4;
      }
      v39 = (HWND)*((_QWORD *)this + 108);
      if ( v39 )
      {
        SendMessageW(v39, 0x1Fu, 0LL, 0LL);
      }
      hwndFrom = (int)a2[1].hdr.hwndFrom;
      v41 = (32 * (hwndFrom & 1)) | 8;
      if ( (hwndFrom & 2) == 0 )
      {
        v41 = 32 * ((__int64)a2[1].hdr.hwndFrom & 1);
      }
      v42 = v41 | 4;
      if ( (hwndFrom & 4) == 0 )
      {
        v42 = v41;
      }
      Context = 0LL;
      v43 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
      if ( !v43 || (**v43)(v43, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context) < 0 )
      {
        goto LABEL_116;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
          && CListViewHost::IsDesktopSpotlightIcon(this, a2) )
        {
          KillTimer(*((HWND *)this + 108), 0x40uLL);
        }
        goto LABEL_115;
      }
      if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
      {
LABEL_115:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, v42);
        goto LABEL_116;
      }
      v44 = IsFolderOptionsSingleClickSettingEnabled();
      v45 = v44;
      v115 = v44;
      if ( !*((_BYTE *)this + 1144) || v44 )
      {
        LODWORD(v122) = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, v42);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
        {
          v46 = SpotlightHotspotHandler_Action(L"OnSingleClick");
          if ( v46 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3317LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v46);
          }
        }
        LODWORD(pv) = *((_DWORD *)this + 258);
        v47 = (int)pv;
        v48 = ((unsigned int)pv & 0x8000000) != 0;
        v121 = 0LL;
        fPending = 0;
        if ( __std_init_once_begin_initialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &v121)
          && fPending )
        {
          v121 = &qword_180728E40;
          qword_180728E48 = 0LL;
          byte_180728E50 = 0;
          dword_180728E54 = 0;
          qword_180728E40 = (__int64)&HomegroupLogging::`vftable';
          CallbackContext = &`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
          v49 = (ULONGLONG *)CallbackContext;
          qword_180728E48 = (__int64)CallbackContext;
          byte_180728E50 = 1;
          *(_OWORD *)&Buf1 = *(_OWORD *)(*((_QWORD *)CallbackContext + 1) - 16LL);
          if ( *((_QWORD *)CallbackContext + 4) )
          {
            __fastfail(5u);
          }
          *((_QWORD *)CallbackContext + 5) = 0LL;
          v49[6] = 0LL;
          if ( !EtwEventRegister((LPCGUID)&Buf1, (PENABLECALLBACK)tlgEnableCallback, v49, v49 + 4) )
          {
            EtwEventSetInformation(v49[4], EventProviderSetTraits, (PVOID)v49[1], *(unsigned __int16 *)v49[1]);
          }
          dword_180728E54 = 1;
          (*(void (__fastcall **)(__int64 *))(qword_180728E40 + 8))(&qword_180728E40);
          InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &qword_180728E40);
          v45 = v115;
          v47 = (int)pv;
        }
        v50 = *((_QWORD *)v121 + 1);
        if ( *(_DWORD *)v50 > 5u
          && (*(_QWORD *)(v50 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v50 + 24) & 0x400000000000LL) == *(_QWORD *)(v50 + 24) )
        {
          *(_QWORD *)&pvar.vt = 50331648LL;
          LODWORD(pv) = -114;
          v115 = v48;
          v114 = 0;
          LODWORD(v121) = v47;
          v119[0] = *((_BYTE *)this + 1145);
          v118 = *((_BYTE *)this + 1144);
          v117 = 0;
          v116 = 0;
          v113 = v45;
          p_pvar = &pvar;
          v152 = 8LL;
          p_pv = &pv;
          v150 = 4LL;
          v147 = &v115;
          v148 = 1LL;
          v145 = &v114;
          v146 = 1LL;
          p_fPending = &v121;
          v144 = 4LL;
          v141 = v119;
          v142 = 1LL;
          v139 = &v118;
          v140 = 1LL;
          v137 = &v117;
          v138 = 1LL;
          v135 = &v122;
          v136 = 4LL;
          v133 = &v116;
          v134 = 1LL;
          v131 = &v113;
          v132 = 1LL;
          *(_DWORD *)&Buf1 = 184549376;
          Buf1.dwWin95Unused = 5;
          *(_QWORD *)&Buf1.uWin95Unused = 0x400000000000LL;
          UserData.Ptr = *(_QWORD *)(v50 + 8);
          UserData.Size = *(unsigned __int16 *)UserData.Ptr;
          UserData.Reserved = 2;
          v128 = &unk_1806A58B2;
          v129 = 233;
          v130 = 1;
          fPending = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(*(_QWORD *)(v50 + 32), (PCEVENT_DESCRIPTOR)&Buf1, 0LL, 0LL, 0xDu, &UserData);
        }
      }
      else
      {
        *((_BYTE *)this + 1144) = 0;
      }
LABEL_116:
      if ( Context )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
      }
      return v4;
    case 0xFFFFFF91:
    case 0xFFFFFF93:
      if ( (*((_BYTE *)this + 888) & 2) == 0 )
      {
        v58 = 0LL;
        Context = 0LL;
        v59 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
        if ( v59 )
        {
          v60 = (**v59)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context);
          v58 = Context;
          if ( v60 >= 0 )
          {
            (*(void (__fastcall **)(LPVOID, POINT *))(*(_QWORD *)Context + 48LL))(Context, &a2->ptAction);
            v58 = Context;
          }
        }
        if ( v58 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v58 + 16LL))(v58);
        }
      }
      return 0LL;
    case 0xFFFFFF94:
      CListViewHost::_DoColumnClicked(this, a2->iSubItem);
      return v4;
    case 0xFFFFFF98:
      return 1LL;
    case 0xFFFFFF9B:
      if ( (a2->uChanged & 8) != 0 )
      {
        if ( (*((_DWORD *)this + 222) & 0x2000) == 0 )
        {
          uNewState = a2->uNewState;
          uOldState = a2->uOldState;
          if ( (((unsigned __int8)uNewState ^ LOBYTE(a2->uOldState)) & 3) != 0 )
          {
            iItem = a2->iItem;
            if ( iItem == -1 )
            {
              if ( (uNewState & 2) != 0 )
              {
                v65 = IListView_GetItemCount(*((_QWORD *)this + 114));
                for ( j = 0; j < v65; ++j )
                {
                  CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
                }
              }
              else
              {
                v67 = *(int **)(*((_QWORD *)this + 112) + 16LL);
                if ( v67 )
                {
                  v68 = *v67;
                  for ( k = 0; k < v68; ++k )
                  {
                    Context = 0LL;
                    v70 = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 112) + 16LL), k);
                    if ( v70 )
                    {
                      if ( (**(int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v70)(
                             *v70,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             &Context) >= 0 )
                      {
                        v71 = CListViewHost::ItemToListViewIndex(this, (struct IItem *)Context);
                        if ( v71 != -1 )
                        {
                          CListViewHost::_OnSelectionChange(this, v71, 2, 0);
                        }
                      }
                    }
                    if ( Context )
                    {
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
                    }
                  }
                }
                v72 = *((_QWORD *)this + 112);
                v73 = *(_QWORD *)(v72 + 16);
                if ( v73 )
                {
                  v74 = *(_DWORD *)v73;
                  if ( *(int *)v73 > 0 )
                  {
                    v75 = 0;
                    do
                    {
                      v76 = 0LL;
                      if ( v75 >= 0 && v75 < v74 )
                      {
                        v76 = (unsigned int *)(*(_QWORD *)(v73 + 8) + (unsigned int)(*(_DWORD *)(v73 + 20) * v75));
                      }
                      if ( !(unsigned int)CListViewHost::s_ClearViewItemEntry(v76, 0LL) )
                      {
                        break;
                      }
                      ++v75;
                      v74 = *(_DWORD *)v73;
                    }
                    while ( v75 < *(_DWORD *)v73 );
                  }
                }
                v77 = *(struct _DSA **)(v72 + 16);
                if ( v77 )
                {
                  DSA_DeleteAllItems(v77);
                }
              }
            }
            else
            {
              CListViewHost::_OnSelectionChange(this, iItem, uOldState, uNewState);
            }
          }
        }
        if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 258) & 0x4040000) != 0 )
        {
          v78 = a2->iItem;
          if ( v78 == -1 )
          {
            v79 = IListView_GetItemCount(*((_QWORD *)this + 114));
            for ( m = 0; m < v79; ++m )
            {
              CListViewHost::_OnCheckStateChange((HDSA **)this, m, a2);
            }
          }
          else
          {
            CListViewHost::_OnCheckStateChange((HDSA **)this, v78, a2);
          }
        }
      }
      return v4;
    case 0xFFFFFF9C:
      if ( (*((_BYTE *)this + 888) & 2) != 0 )
      {
        return 1LL;
      }
      return v4;
    case 0xFFFFFFF4:
      if ( a2->iItem == 1 )
      {
        return (*((_DWORD *)this + 222) & 4) != 0 ? 0x20 : 0;
      }
      if ( a2->iItem != 65537 )
      {
        return v4;
      }
      Context = 0LL;
      if ( (int)CListViewHost::_GetItem(this, a2->lParam, (struct IItem **)&Context) < 0
        || (*((_BYTE *)this + 888) & 4) == 0
        || (*(unsigned int (__fastcall **)(LPVOID))(*(_QWORD *)Context + 56LL))(Context) )
      {
        goto LABEL_152;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl) )
      {
        v52 = Context;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
        v53 = 0;
        TryGetRealizedSfgaoAttributes((__int64)&pv, (__int64)v52, (__int64)&PKEY_NonBlockingSFGAOFlags);
        if ( BYTE4(pv) )
        {
          v53 = (unsigned int)pv & 0x7CD9B94D;
        }
        ItemAttributes = v53 & 0x4002000;
      }
      else
      {
        ItemAttributes = CListViewHost::_GetItemAttributes(v51, (struct IItem *)Context, 67117056);
      }
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v55 = &g_crAltColor;
        v56 = L"AltColor";
        v57 = 16711680;
      }
      else
      {
        if ( (ItemAttributes & 0x2000) == 0 )
        {
          goto LABEL_152;
        }
        v55 = &g_crAltEncryptedColor;
        v56 = L"AltEncryptionColor";
        v57 = 889363;
      }
      a2[1].hdr.code = GetRegColor(v57, v56, v55);
LABEL_152:
      if ( Context )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
      }
      return v4;
    case 0xFFFFFFF8:
    case 0xFFFFFFF9:
      v5 = 0LL;
      pv = 0LL;
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
      if ( v6 )
      {
        v7 = (**v6)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &pv);
        v5 = pv;
        if ( v7 >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 192LL))(pv, a2->hdr.code == -7);
          v5 = pv;
        }
      }
      if ( a2->hdr.code == -7 )
      {
        CListViewHost::_FocusOnSomething(this);
        v5 = pv;
      }
      if ( v5 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
      }
      return v4;
    case 0xFFFFFFFB:
      if ( GetKeyState(16) < 0 )
      {
        v9 = (unsigned int)a2->iItem;
        if ( (int)v9 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), v9) )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
            *((_QWORD *)this + 114),
            0xFFFFFFFFLL,
            0xFFFFFFFFLL,
            2LL,
            0);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 114) + 160LL))(
            *((_QWORD *)this + 114),
            (unsigned int)a2->iItem,
            0xFFFFFFFFLL,
            2LL,
            2);
        }
      }
      if ( DesktopIconLayoutTelemetry::IsEnabled(v8) && CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
      {
        *((_BYTE *)this + 1147) = 1;
        v113 = 1;
        DesktopIconLayoutTelemetry::SpotlightIconRightClicked<bool>(&v113);
      }
      return v4;
    case 0xFFFFFFFD:
      *((_BYTE *)this + 1147) = 1;
      if ( *((_BYTE *)this + 1146) )
      {
        *((_BYTE *)this + 1146) = 0;
        *((_DWORD *)this + 288) = -1;
        KillTimer(*((HWND *)this + 108), 0x60uLL);
      }
      if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
      {
        return v4;
      }
      *((_BYTE *)this + 1144) = 1;
      DesktopIconLayoutTelemetry::SpotlightIconDoubleClickLaunch(v31);
      LODWORD(v121) = *((_DWORD *)this + 258);
      v32 = (int)v121;
      v33 = ((unsigned int)v121 & 0x8000000) != 0;
      v113 = v33;
      Context = 0LL;
      fPending = 0;
      if ( __std_init_once_begin_initialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
        && fPending )
      {
        Context = &qword_180728E40;
        qword_180728E48 = 0LL;
        byte_180728E50 = 0;
        dword_180728E54 = 0;
        qword_180728E40 = (__int64)&HomegroupLogging::`vftable';
        CallbackContext = &`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
        v34 = (ULONGLONG *)CallbackContext;
        qword_180728E48 = (__int64)CallbackContext;
        byte_180728E50 = 1;
        *(_OWORD *)&Buf1 = *(_OWORD *)(*((_QWORD *)CallbackContext + 1) - 16LL);
        if ( *((_QWORD *)CallbackContext + 4) )
        {
          __fastfail(5u);
        }
        *((_QWORD *)CallbackContext + 5) = 0LL;
        v34[6] = 0LL;
        if ( !EtwEventRegister((LPCGUID)&Buf1, (PENABLECALLBACK)tlgEnableCallback, v34, v34 + 4) )
        {
          EtwEventSetInformation(v34[4], EventProviderSetTraits, (PVOID)v34[1], *(unsigned __int16 *)v34[1]);
        }
        dword_180728E54 = 1;
        (*(void (__fastcall **)(__int64 *))(qword_180728E40 + 8))(&qword_180728E40);
        InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &qword_180728E40);
        v32 = (int)v121;
        v33 = v113;
      }
      v35 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v35 > 5u
        && (*(_QWORD *)(v35 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v35 + 24) & 0x400000000000LL) == *(_QWORD *)(v35 + 24) )
      {
        Context = (LPVOID)50331648;
        LODWORD(v121) = -3;
        v113 = v33;
        v116 = 0;
        fPending = v32;
        v117 = *((_BYTE *)this + 1145);
        v118 = *((_BYTE *)this + 1144);
        v119[0] = 1;
        LODWORD(v122) = 0;
        v114 = 0;
        v115 = 0;
        p_pvar = &Context;
        v152 = 8LL;
        p_pv = &v121;
        v150 = 4LL;
        v147 = &v113;
        v148 = 1LL;
        v145 = &v116;
        v146 = 1LL;
        p_fPending = &fPending;
        v144 = 4LL;
        v141 = &v117;
        v142 = 1LL;
        v139 = &v118;
        v140 = 1LL;
        v137 = v119;
        v138 = 1LL;
        v135 = &v122;
        v136 = 4LL;
        v133 = &v114;
        v134 = 1LL;
        v131 = &v115;
        v132 = 1LL;
        *(_QWORD *)&pvar.vt = 0x50B000000LL;
        pvar.hVal.QuadPart = 0x400000000000LL;
        UserData.Ptr = *(_QWORD *)(v35 + 8);
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        UserData.Reserved = 2;
        v128 = &unk_1806A5C8C;
        v129 = 233;
        v130 = 1;
        LODWORD(pv) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(*(_QWORD *)(v35 + 32), (PCEVENT_DESCRIPTOR)&pvar, 0LL, 0LL, 0xDu, &UserData);
      }
      v36 = SpotlightHotspotHandler_Action(L"OnDoubleClick");
      v37 = v36;
      if ( v36 >= 0 )
      {
        return v4;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3254LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v36);
      return v37;
    case 0xFFFFFFFE:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
          && CListViewHost::IsDesktopSpotlightIcon(this, a2)
          && GetKeyState(16) >= 0
          && GetKeyState(17) >= 0
          && GetKeyState(18) >= 0
          && (*((_BYTE *)this + 888) & 2) == 0 )
        {
          v24 = (HWND)*((_QWORD *)this + 108);
          if ( v24 )
          {
            SendMessageW(v24, 0x1Fu, 0LL, 0LL);
          }
          v25 = 0LL;
          Context = 0LL;
          v26 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
          if ( v26 )
          {
            if ( (**v26)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context) >= 0 )
            {
              DoubleClickTime = GetDoubleClickTime();
              SetTimer(*((HWND *)this + 108), 0x40uLL, DoubleClickTime, 0LL);
            }
            v25 = Context;
          }
          if ( v25 )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
      }
      else
      {
        *((_BYTE *)this + 1147) = 1;
        if ( *((_BYTE *)this + 1146) )
        {
          *((_BYTE *)this + 1146) = 0;
          *((_DWORD *)this + 288) = -1;
          KillTimer(*((HWND *)this + 108), 0x60uLL);
        }
        if ( CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
        {
          *((_QWORD *)this + 145) = _Xtime_get_ticks();
          v28 = (HWND)*((_QWORD *)this + 108);
          if ( v28 )
          {
            SendMessageW(v28, 0x1Fu, 0LL, 0LL);
          }
          if ( GetKeyState(16) >= 0
            && GetKeyState(17) >= 0
            && GetKeyState(18) >= 0
            && !IsFolderOptionsSingleClickSettingEnabled() )
          {
            CListViewHost::SingleClickForSpotlight(this, a2, v29, v30);
          }
        }
      }
      return v4;
    default:
      return v4;
  }
}
