/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1960 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18001727C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180046D70 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180058210 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800A8644 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BE1BC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800BE270 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D71E0 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D7818 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1800FB978 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801364F8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     IListView_GetSelectedCount @ 0x18016B3EC (IListView_GetSelectedCount.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18019AC8C (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801CF2A4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1801DC884 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ @ 0x180205398 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperi.c)
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x180279FC4 (-SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18027A5D4 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z @ 0x18034C294 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExper.c)
 *     ??$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z @ 0x180488B34 (--$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x18048BF10 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18048C5A0 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z @ 0x18048C6B4 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z.c)
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ @ 0x18048C7CC (-IsFolderOptionsSingleClickSettingEnabled@@YA-B_NXZ.c)
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18048E0C8 (-SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ @ 0x18048E1B8 (-SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     TryGetRealizedSfgaoAttributes @ 0x18048E7E4 (TryGetRealizedSfgaoAttributes.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18048EDAC (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18048EE74 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18048EFE0 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x18048FDC4 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180490A08 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ @ 0x180490A6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ @ 0x180490B98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconFor.c)
 *     IListView_GetItemState @ 0x180545988 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LPVOID v22; // rcx
  HWND v23; // rcx
  LPVOID v24; // rcx
  int (__fastcall ***v25)(_QWORD, GUID *, LPVOID *); // r9
  UINT DoubleClickTime; // eax
  HWND v27; // rcx
  int v28; // ebx
  bool v29; // di
  ULONGLONG *v30; // rbx
  __int64 v31; // r10
  int v32; // eax
  __int64 v33; // rbx
  HWND v35; // rcx
  int hwndFrom; // r8d
  int v37; // edx
  unsigned int v38; // ebx
  int (__fastcall ***v39)(_QWORD, GUID *, LPVOID *); // rcx
  bool v40; // al
  char v41; // di
  int v42; // eax
  int v43; // ebx
  bool v44; // r13
  ULONGLONG *v45; // rbx
  __int64 v46; // r10
  CListViewHost *v47; // rcx
  LPVOID v48; // rbx
  unsigned int v49; // esi
  int ItemAttributes; // esi
  unsigned int *v51; // r8
  const unsigned __int16 *v52; // rdx
  unsigned int v53; // ecx
  LPVOID v54; // rcx
  __int64 (__fastcall ***v55)(_QWORD, GUID *, LPVOID *); // r9
  int v56; // eax
  __int64 v57; // rdx
  UINT uNewState; // r9d
  unsigned int iItem; // edx
  signed int v60; // r14d
  signed int j; // ebx
  int *v62; // r14
  int v63; // r14d
  int k; // ebx
  _QWORD *v65; // rax
  unsigned int v66; // eax
  __int64 v67; // r15
  __int64 v68; // r14
  int v69; // eax
  int v70; // ebx
  unsigned int *v71; // rcx
  struct _DSA *v72; // rcx
  int v73; // edx
  int v74; // r14d
  int m; // ebx
  signed int i; // ebx
  int v77; // r15d
  unsigned int v78; // ebx
  int ItemCount; // r12d
  int v80; // r14d
  __int64 v81; // rcx
  const WCHAR *v82; // r8
  __int64 v83; // rdx
  WCHAR *v84; // rax
  WCHAR v85; // r9
  WCHAR *v86; // rcx
  HRESULT v87; // ecx
  BOOL v88; // r8d
  __int64 v89; // rcx
  const WCHAR *v90; // r8
  __int64 v91; // r9
  LPVOID v92; // rcx
  __int64 (__fastcall ***v93)(_QWORD, GUID *, LPVOID *); // r9
  int v94; // eax
  unsigned int v95; // r14d
  int v96; // eax
  LPVOID v97; // rcx
  __int64 (__fastcall ***v98)(_QWORD, GUID *, LPVOID *); // r9
  int v99; // eax
  __int64 v100; // rdi
  int FocusedGroup; // ebx
  LPVOID v102; // rcx
  __int64 (__fastcall ***v103)(_QWORD, GUID *, LPVOID *); // r9
  int v104; // eax
  _QWORD *ItemPtr; // rax
  int iSubItem; // ecx
  unsigned int v107; // r14d
  char v108; // [rsp+30h] [rbp-D0h] BYREF
  char v109; // [rsp+31h] [rbp-CFh] BYREF
  bool v110; // [rsp+32h] [rbp-CEh] BYREF
  char v111; // [rsp+33h] [rbp-CDh] BYREF
  char v112; // [rsp+34h] [rbp-CCh] BYREF
  char v113; // [rsp+35h] [rbp-CBh] BYREF
  _BYTE v114[2]; // [rsp+36h] [rbp-CAh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v116; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v117; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  BOOL fPending; // [rsp+58h] [rbp-A8h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E Buf1; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v123; // [rsp+A8h] [rbp-58h]
  int v124; // [rsp+ACh] [rbp-54h]
  void *v125; // [rsp+B0h] [rbp-50h]
  int v126; // [rsp+B8h] [rbp-48h]
  int v127; // [rsp+BCh] [rbp-44h]
  char *v128; // [rsp+C0h] [rbp-40h]
  __int64 v129; // [rsp+C8h] [rbp-38h]
  char *v130; // [rsp+D0h] [rbp-30h]
  __int64 v131; // [rsp+D8h] [rbp-28h]
  __int64 *v132; // [rsp+E0h] [rbp-20h]
  __int64 v133; // [rsp+E8h] [rbp-18h]
  char *v134; // [rsp+F0h] [rbp-10h]
  __int64 v135; // [rsp+F8h] [rbp-8h]
  char *v136; // [rsp+100h] [rbp+0h]
  __int64 v137; // [rsp+108h] [rbp+8h]
  char *v138; // [rsp+110h] [rbp+10h]
  __int64 v139; // [rsp+118h] [rbp+18h]
  void *p_fPending; // [rsp+120h] [rbp+20h]
  __int64 v141; // [rsp+128h] [rbp+28h]
  char *v142; // [rsp+130h] [rbp+30h]
  __int64 v143; // [rsp+138h] [rbp+38h]
  char *v144; // [rsp+140h] [rbp+40h]
  __int64 v145; // [rsp+148h] [rbp+48h]
  LPVOID *p_pv; // [rsp+150h] [rbp+50h]
  __int64 v147; // [rsp+158h] [rbp+58h]
  void *p_pvar; // [rsp+160h] [rbp+60h]
  __int64 v149; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v4 = 0LL;
  switch ( a2->hdr.code )
  {
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 258) & 0x8000000) == 0 || (int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) <= 0 )
        return v4;
      if ( a2->iItem == 1 )
      {
        v57 = 1445LL;
      }
      else
      {
        if ( a2->iItem != 2 )
          return v4;
        v57 = 1446LL;
      }
      WinSqmIncrementDWORD(0LL, v57, 1LL);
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
            v107 = 1;
          }
          else
          {
            v107 = 4;
            if ( (iSubItem & 2) != 0 )
              v107 = 2;
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 131) + 352LL))(
            *((_QWORD *)this + 131),
            ItemPtr[1],
            v107,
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
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 136LL))(pv, 1LL);
        v12 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 119);
        if ( v12 )
        {
          Context = 0LL;
          if ( (**v12)(v12, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Context) >= 0 )
            (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)Context + 80LL))(Context, 1LL);
          if ( Context )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
        }
        KillTimer(*((HWND *)this + 108), 4uLL);
        *((_DWORD *)this + 222) &= ~0x800u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v13,
            &Shell32_DefView_Scroll_Info,
            v14,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&Buf1);
        CListViewHost::_StartListViewDoneEvent(this);
        if ( pv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
      return v4;
    case 0xFFFFFF4D:
      v77 = -1;
      memset(&Buf1, 0, 20);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(**((_QWORD **)this + 131) + 208LL))(
             *((_QWORD *)this + 131),
             0LL,
             0LL,
             &Buf1) < 0 )
        return v77;
      v78 = a2->iItem - 1;
      ItemCount = IListView_GetItemCount(*((_QWORD *)this + 114));
      v80 = 0;
      while ( 2 )
      {
        if ( v80 < ItemCount )
        {
          if ( ++v78 == ItemCount )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v77;
            v78 = 0;
          }
          Context = 0LL;
          if ( (int)CListViewHost::_GetItem(this, v78, (struct IItem **)&Context) < 0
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
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
            ++v80;
            if ( v77 != -1 )
              return v77;
            continue;
          }
          if ( pvar.vt )
          {
            if ( !memcmp_0(&Buf1, &PSGUID_FOLDER_COLUMNID, 0x10uLL) )
            {
              v87 = PropVariantToString(&pvar, psz, 0x104u);
            }
            else
            {
              v88 = 0;
              fPending = 0;
              v89 = *((_QWORD *)this + 131);
              if ( v89 )
              {
                (*(void (__fastcall **)(__int64, struct $D321FDA48A4D82B6F6ABB6499405B63E *, BOOL *))(*(_QWORD *)v89 + 256LL))(
                  v89,
                  &Buf1,
                  &fPending);
                v88 = fPending;
              }
              v87 = PSFormatForDisplay((const PROPERTYKEY *const)&Buf1, &pvar, (PROPDESC_FORMAT_FLAGS)v88, psz, 0x104u);
              if ( v87 == -2147024774 )
                goto LABEL_236;
            }
          }
          else
          {
            v81 = 2147483646LL;
            v82 = &pszStart;
            v83 = 260LL;
            v84 = psz;
            do
            {
              if ( !v81 )
                break;
              v85 = *v82;
              if ( !*v82 )
                break;
              ++v82;
              *v84++ = v85;
              --v81;
              --v83;
            }
            while ( v83 );
            v86 = v84 - 1;
            if ( v83 )
              v86 = v84;
            *v86 = 0;
            v87 = -2147024774;
            if ( v83 )
              v87 = 0;
          }
          if ( v87 < 0 )
          {
LABEL_241:
            PropVariantClear(&pvar);
            goto LABEL_242;
          }
LABEL_236:
          v90 = *(const WCHAR **)&a2->uChanged;
          v91 = -1LL;
          do
            ++v91;
          while ( v90[v91] );
          if ( IntlStrEqWorkerW(0, psz, v90, v91) || !lstrcmpiW(psz, *(LPCWSTR *)&a2->uChanged) )
            v77 = v78;
          goto LABEL_241;
        }
        return v77;
      }
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF51:
      v95 = 1;
      v96 = *((_DWORD *)this + 258);
      if ( (v96 & 0x20) != 0 && *((_BYTE *)this + 800) && (v96 & 4) != 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 416LL))(*((_QWORD *)this + 114), 5LL);
      pv = 0LL;
      if ( (int)CListViewHost::_GetItem(this, a2->iSubItem, (struct IItem **)&pv) >= 0 )
      {
        v117 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 114) + 432LL))(
               *((_QWORD *)this + 114),
               &v117) >= 0 )
        {
          v97 = 0LL;
          Context = 0LL;
          v98 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
          if ( v98 )
          {
            v99 = (**v98)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context);
            v97 = Context;
            if ( v99 >= 0 )
            {
              if ( (*(int (__fastcall **)(LPVOID, LPVOID, __int64))(*(_QWORD *)Context + 96LL))(Context, pv, v117) >= 0 )
              {
                v95 = 0;
                v100 = *((_QWORD *)this + 112);
                FocusedGroup = CListViewHost::_GetFocusedGroup(this);
                IUnknown_Set((IUnknown **)(v100 + 48), (IUnknown *)pv);
                *(_DWORD *)(v100 + 56) = FocusedGroup;
              }
              v97 = Context;
            }
          }
          if ( v97 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v97 + 16LL))(v97);
        }
      }
      v4 = v95;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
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
        CListViewHost::_DoColumnOverflowMenu(this, a2->iSubItem, (const struct tagPOINT *)&pv);
      }
      return v4;
    case 0xFFFFFF5C:
      CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
      return v4;
    case 0xFFFFFF5F:
      if ( (*((_BYTE *)this + 1032) & 0x20) == 0 && (a2->iItem & 1) != 0 )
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
            v4 = (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)Context + 112LL))(
                   Context,
                   *(_QWORD *)&a2->ptAction.y,
                   LODWORD(a2->lParam)) >= 0;
            v102 = Context;
          }
        }
        if ( v102 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v102 + 16LL))(v102);
      }
      return v4;
    case 0xFFFFFF62:
      v15 = *((_QWORD *)this + 134);
      *((_QWORD *)this + 134) = 0LL;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      CoTaskMemFree(*((LPVOID *)this + 135));
      *((_QWORD *)this + 135) = 0LL;
      memset(&Buf1, 0, sizeof(Buf1));
      SHGetSetSettings(&Buf1, 0x2000u, 0);
      if ( (*(_WORD *)&Buf1 & 0x800) == 0 || !*(_QWORD *)&a2->uNewState )
        goto LABEL_49;
      v16 = 1;
      Context = 0LL;
      if ( (int)CListViewHost::_GetVisibleItem(this, a2->ptAction.x, (struct IItem **)&Context) >= 0 )
      {
        v18 = 0LL;
        if ( (a2->iItem & 1) == 0 && **(_WORD **)&a2->uNewState )
          v18 = *(const unsigned __int16 **)&a2->uNewState;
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
              SHStrDupW(v18, (LPWSTR *)this + 135);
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
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
      if ( v16 )
LABEL_49:
        **(_WORD **)&a2->uNewState = 0;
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
            DesktopWallpaperTelemetry::SpotlightInfoTipShowed();
          }
        }
        PropVariantClear(&pvar);
      }
      v22 = Context;
      if ( Context )
      {
        Context = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return v4;
    case 0xFFFFFF65:
      v92 = 0LL;
      Context = 0LL;
      v93 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
      if ( v93 )
      {
        v94 = (**v93)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context);
        v92 = Context;
        if ( v94 >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 160LL))(Context, LOWORD(a2->iItem));
          v92 = Context;
        }
      }
      if ( v92 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v92 + 16LL))(v92);
      return v4;
    case 0xFFFFFF8D:
      if ( (*((_DWORD *)this + 222) & 0x2000) == 0 && ((LOBYTE(a2->uNewState) ^ LOBYTE(a2->uOldState)) & 3) != 0 )
      {
        for ( i = a2->iItem; i <= a2->iSubItem; ++i )
          CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
      }
      return v4;
    case 0xFFFFFF8E:
      if ( (*((_BYTE *)this + 888) & 2) != 0 )
        return v4;
      v35 = (HWND)*((_QWORD *)this + 108);
      if ( v35 )
        SendMessageW(v35, 0x1Fu, 0LL, 0LL);
      hwndFrom = (int)a2[1].hdr.hwndFrom;
      v37 = (32 * (hwndFrom & 1)) | 8;
      if ( (hwndFrom & 2) == 0 )
        v37 = 32 * ((__int64)a2[1].hdr.hwndFrom & 1);
      v38 = v37 | 4;
      if ( (hwndFrom & 4) == 0 )
        v38 = v37;
      Context = 0LL;
      v39 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
      if ( !v39 || (**v39)(v39, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context) < 0 )
        goto LABEL_116;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
          && CListViewHost::IsDesktopSpotlightIcon(this, a2) )
        {
          KillTimer(*((HWND *)this + 108), 0x40uLL);
        }
        goto LABEL_115;
      }
      if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
      {
LABEL_115:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, v38);
        goto LABEL_116;
      }
      v40 = IsFolderOptionsSingleClickSettingEnabled();
      v41 = v40;
      v110 = v40;
      if ( !*((_BYTE *)this + 1144) || v40 )
      {
        LODWORD(v117) = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, v38);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
        {
          v42 = SpotlightHotspotHandler_Action(L"OnSingleClick");
          if ( v42 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xCF5,
              (int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v42);
        }
        LODWORD(pv) = *((_DWORD *)this + 258);
        v43 = (int)pv;
        v44 = ((unsigned int)pv & 0x8000000) != 0;
        v116 = 0LL;
        fPending = 0;
        if ( __std_init_once_begin_initialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &v116)
          && fPending )
        {
          v116 = &qword_180728E40;
          qword_180728E48 = 0LL;
          byte_180728E50 = 0;
          dword_180728E54 = 0;
          qword_180728E40 = (__int64)&HomegroupLogging::`vftable';
          CallbackContext = &`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
          v45 = (ULONGLONG *)CallbackContext;
          qword_180728E48 = (__int64)CallbackContext;
          byte_180728E50 = 1;
          *(_OWORD *)&Buf1 = *(_OWORD *)(*((_QWORD *)CallbackContext + 1) - 16LL);
          if ( *((_QWORD *)CallbackContext + 4) )
            __fastfail(5u);
          *((_QWORD *)CallbackContext + 5) = 0LL;
          v45[6] = 0LL;
          if ( !EtwEventRegister((LPCGUID)&Buf1, tlgEnableCallback, v45, v45 + 4) )
            EtwEventSetInformation(v45[4], (EVENT_INFO_CLASS)2, (PVOID)v45[1], *(unsigned __int16 *)v45[1]);
          dword_180728E54 = 1;
          (*(void (__fastcall **)(__int64 *))(qword_180728E40 + 8))(&qword_180728E40);
          InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &qword_180728E40);
          v41 = v110;
          v43 = (int)pv;
        }
        v46 = *((_QWORD *)v116 + 1);
        if ( *(_DWORD *)v46 > 5u
          && (*(_QWORD *)(v46 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v46 + 24) & 0x400000000000LL) == *(_QWORD *)(v46 + 24) )
        {
          *(_QWORD *)&pvar.vt = 50331648LL;
          LODWORD(pv) = -114;
          v110 = v44;
          v109 = 0;
          LODWORD(v116) = v43;
          v114[0] = *((_BYTE *)this + 1145);
          v113 = *((_BYTE *)this + 1144);
          v112 = 0;
          v111 = 0;
          v108 = v41;
          p_pvar = &pvar;
          v149 = 8LL;
          p_pv = &pv;
          v147 = 4LL;
          v144 = (char *)&v110;
          v145 = 1LL;
          v142 = &v109;
          v143 = 1LL;
          p_fPending = &v116;
          v141 = 4LL;
          v138 = v114;
          v139 = 1LL;
          v136 = &v113;
          v137 = 1LL;
          v134 = &v112;
          v135 = 1LL;
          v132 = &v117;
          v133 = 4LL;
          v130 = &v111;
          v131 = 1LL;
          v128 = &v108;
          v129 = 1LL;
          *(_DWORD *)&Buf1 = 184549376;
          Buf1.dwWin95Unused = 5;
          *(_QWORD *)&Buf1.uWin95Unused = 0x400000000000LL;
          *(_QWORD *)psz = *(_QWORD *)(v46 + 8);
          v123 = (unsigned __int16)**(_WORD **)psz;
          v124 = 2;
          v125 = &unk_1806A58B2;
          v126 = 233;
          v127 = 1;
          fPending = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(
            *(_QWORD *)(v46 + 32),
            (PCEVENT_DESCRIPTOR)&Buf1,
            0LL,
            0LL,
            0xDu,
            (PEVENT_DATA_DESCRIPTOR)psz);
        }
      }
      else
      {
        *((_BYTE *)this + 1144) = 0;
      }
LABEL_116:
      if ( Context )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
      return v4;
    case 0xFFFFFF91:
    case 0xFFFFFF93:
      if ( (*((_BYTE *)this + 888) & 2) == 0 )
      {
        v54 = 0LL;
        Context = 0LL;
        v55 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
        if ( v55 )
        {
          v56 = (**v55)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context);
          v54 = Context;
          if ( v56 >= 0 )
          {
            (*(void (__fastcall **)(LPVOID, POINT *))(*(_QWORD *)Context + 48LL))(Context, &a2->ptAction);
            v54 = Context;
          }
        }
        if ( v54 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v54 + 16LL))(v54);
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
          if ( (((unsigned __int8)uNewState ^ LOBYTE(a2->uOldState)) & 3) != 0 )
          {
            iItem = a2->iItem;
            if ( iItem == -1 )
            {
              if ( (uNewState & 2) != 0 )
              {
                v60 = IListView_GetItemCount(*((_QWORD *)this + 114));
                for ( j = 0; j < v60; ++j )
                  CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
              }
              else
              {
                v62 = *(int **)(*((_QWORD *)this + 112) + 16LL);
                if ( v62 )
                {
                  v63 = *v62;
                  for ( k = 0; k < v63; ++k )
                  {
                    Context = 0LL;
                    v65 = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 112) + 16LL), k);
                    if ( v65 )
                    {
                      if ( (**(int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v65)(
                             *v65,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             &Context) >= 0 )
                      {
                        v66 = CListViewHost::ItemToListViewIndex(this, (struct IItem *)Context);
                        if ( v66 != -1 )
                          CListViewHost::_OnSelectionChange(this, v66, 2u, 0);
                      }
                    }
                    if ( Context )
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
                  }
                }
                v67 = *((_QWORD *)this + 112);
                v68 = *(_QWORD *)(v67 + 16);
                if ( v68 )
                {
                  v69 = *(_DWORD *)v68;
                  if ( *(int *)v68 > 0 )
                  {
                    v70 = 0;
                    do
                    {
                      v71 = 0LL;
                      if ( v70 >= 0 && v70 < v69 )
                        v71 = (unsigned int *)(*(_QWORD *)(v68 + 8) + (unsigned int)(*(_DWORD *)(v68 + 20) * v70));
                      if ( !(unsigned int)CListViewHost::s_ClearViewItemEntry(v71, 0LL) )
                        break;
                      ++v70;
                      v69 = *(_DWORD *)v68;
                    }
                    while ( v70 < *(_DWORD *)v68 );
                  }
                }
                v72 = *(struct _DSA **)(v67 + 16);
                if ( v72 )
                  DSA_DeleteAllItems(v72);
              }
            }
            else
            {
              CListViewHost::_OnSelectionChange(this, iItem, a2->uOldState, uNewState);
            }
          }
        }
        if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 258) & 0x4040000) != 0 )
        {
          v73 = a2->iItem;
          if ( v73 == -1 )
          {
            v74 = IListView_GetItemCount(*((_QWORD *)this + 114));
            for ( m = 0; m < v74; ++m )
              CListViewHost::_OnCheckStateChange(this, m, a2);
          }
          else
          {
            CListViewHost::_OnCheckStateChange(this, v73, a2);
          }
        }
      }
      return v4;
    case 0xFFFFFF9C:
      if ( (*((_BYTE *)this + 888) & 2) != 0 )
        return 1LL;
      return v4;
    case 0xFFFFFFF4:
      if ( a2->iItem == 1 )
        return (*((_DWORD *)this + 222) & 4) != 0 ? 0x20 : 0;
      if ( a2->iItem != 65537 )
        return v4;
      Context = 0LL;
      if ( (int)CListViewHost::_GetItem(this, a2->lParam, (struct IItem **)&Context) < 0
        || (*((_BYTE *)this + 888) & 4) == 0
        || (*(unsigned int (__fastcall **)(LPVOID))(*(_QWORD *)Context + 56LL))(Context) )
      {
        goto LABEL_152;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl) )
      {
        v48 = Context;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
        v49 = 0;
        TryGetRealizedSfgaoAttributes(&pv, v48, &PKEY_NonBlockingSFGAOFlags);
        if ( BYTE4(pv) )
          v49 = (unsigned int)pv & 0x7CD9B94D;
        ItemAttributes = v49 & 0x4002000;
      }
      else
      {
        ItemAttributes = CListViewHost::_GetItemAttributes(v47, (struct IItem *)Context, 0x4002000u);
      }
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v51 = &g_crAltColor;
        v52 = L"AltColor";
        v53 = 16711680;
      }
      else
      {
        if ( (ItemAttributes & 0x2000) == 0 )
          goto LABEL_152;
        v51 = &g_crAltEncryptedColor;
        v52 = L"AltEncryptionColor";
        v53 = 889363;
      }
      a2[1].hdr.code = GetRegColor(v53, v52, v51);
LABEL_152:
      if ( Context )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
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
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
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
        v108 = 1;
        DesktopIconLayoutTelemetry::SpotlightIconRightClicked<bool>(&v108);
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
        return v4;
      *((_BYTE *)this + 1144) = 1;
      DesktopIconLayoutTelemetry::SpotlightIconDoubleClickLaunch();
      LODWORD(v116) = *((_DWORD *)this + 258);
      v28 = (int)v116;
      v29 = ((unsigned int)v116 & 0x8000000) != 0;
      v108 = v29;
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
        v30 = (ULONGLONG *)CallbackContext;
        qword_180728E48 = (__int64)CallbackContext;
        byte_180728E50 = 1;
        *(_OWORD *)&Buf1 = *(_OWORD *)(*((_QWORD *)CallbackContext + 1) - 16LL);
        if ( *((_QWORD *)CallbackContext + 4) )
          __fastfail(5u);
        *((_QWORD *)CallbackContext + 5) = 0LL;
        v30[6] = 0LL;
        if ( !EtwEventRegister((LPCGUID)&Buf1, tlgEnableCallback, v30, v30 + 4) )
          EtwEventSetInformation(v30[4], (EVENT_INFO_CLASS)2, (PVOID)v30[1], *(unsigned __int16 *)v30[1]);
        dword_180728E54 = 1;
        (*(void (__fastcall **)(__int64 *))(qword_180728E40 + 8))(&qword_180728E40);
        InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &qword_180728E40);
        v28 = (int)v116;
        v29 = v108;
      }
      v31 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v31 > 5u
        && (*(_QWORD *)(v31 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v31 + 24) & 0x400000000000LL) == *(_QWORD *)(v31 + 24) )
      {
        Context = (LPVOID)50331648;
        LODWORD(v116) = -3;
        v108 = v29;
        v111 = 0;
        fPending = v28;
        v112 = *((_BYTE *)this + 1145);
        v113 = *((_BYTE *)this + 1144);
        v114[0] = 1;
        LODWORD(v117) = 0;
        v109 = 0;
        v110 = 0;
        p_pvar = &Context;
        v149 = 8LL;
        p_pv = &v116;
        v147 = 4LL;
        v144 = &v108;
        v145 = 1LL;
        v142 = &v111;
        v143 = 1LL;
        p_fPending = &fPending;
        v141 = 4LL;
        v138 = &v112;
        v139 = 1LL;
        v136 = &v113;
        v137 = 1LL;
        v134 = v114;
        v135 = 1LL;
        v132 = &v117;
        v133 = 4LL;
        v130 = &v109;
        v131 = 1LL;
        v128 = (char *)&v110;
        v129 = 1LL;
        *(_QWORD *)&pvar.vt = 0x50B000000LL;
        pvar.hVal.QuadPart = 0x400000000000LL;
        *(_QWORD *)psz = *(_QWORD *)(v31 + 8);
        v123 = (unsigned __int16)**(_WORD **)psz;
        v124 = 2;
        v125 = &unk_1806A5C8C;
        v126 = 233;
        v127 = 1;
        LODWORD(pv) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          *(_QWORD *)(v31 + 32),
          (PCEVENT_DESCRIPTOR)&pvar,
          0LL,
          0LL,
          0xDu,
          (PEVENT_DATA_DESCRIPTOR)psz);
      }
      v32 = SpotlightHotspotHandler_Action(L"OnDoubleClick");
      v33 = v32;
      if ( v32 >= 0 )
        return v4;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB6,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v32);
      return v33;
    case 0xFFFFFFFE:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
          && CListViewHost::IsDesktopSpotlightIcon(this, a2)
          && GetKeyState(16) >= 0
          && GetKeyState(17) >= 0
          && GetKeyState(18) >= 0
          && (*((_BYTE *)this + 888) & 2) == 0 )
        {
          v23 = (HWND)*((_QWORD *)this + 108);
          if ( v23 )
            SendMessageW(v23, 0x1Fu, 0LL, 0LL);
          v24 = 0LL;
          Context = 0LL;
          v25 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 19);
          if ( v25 )
          {
            if ( (**v25)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &Context) >= 0 )
            {
              DoubleClickTime = GetDoubleClickTime();
              SetTimer(*((HWND *)this + 108), 0x40uLL, DoubleClickTime, 0LL);
            }
            v24 = Context;
          }
          if ( v24 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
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
          v27 = (HWND)*((_QWORD *)this + 108);
          if ( v27 )
            SendMessageW(v27, 0x1Fu, 0LL, 0LL);
          if ( GetKeyState(16) >= 0
            && GetKeyState(17) >= 0
            && GetKeyState(18) >= 0
            && !IsFolderOptionsSingleClickSettingEnabled() )
          {
            CListViewHost::SingleClickForSpotlight(this, a2);
          }
        }
      }
      return v4;
    default:
      return v4;
  }
}
