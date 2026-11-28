/*
 * XREFs of _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180489C68
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801B9570 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x18000E570 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18005ACE0 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18006B850 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18006CA0C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1800EFA4C (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180102EE8 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1801EDB5C (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x1801EF130 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1801F1AA0 (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1801F3868 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18048E118 (-SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1805987D0 (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()(__int64 a1)
{
  int DPIForPoint; // edi
  __int64 v3; // rdx
  __int64 v5; // r8
  _DWORD *v6; // rcx
  char *v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // r12
  char *v10; // r13
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // r15d
  int v14; // eax
  IconLayoutEngine *v15; // rcx
  int v16; // eax
  int ItemPosition; // eax
  int v18; // r8d
  int v19; // r12d
  int v20; // eax
  unsigned int v21; // r14d
  int v22; // eax
  unsigned int v23; // r14d
  char *v24; // r13
  int v25; // eax
  int v26; // eax
  int refreshed; // eax
  int updated; // eax
  int v29; // eax
  int v30; // [rsp+30h] [rbp-49h] BYREF
  int v31; // [rsp+34h] [rbp-45h] BYREF
  void *v32; // [rsp+38h] [rbp-41h] BYREF
  GUID rguid1; // [rsp+40h] [rbp-39h] BYREF
  int v34; // [rsp+50h] [rbp-29h] BYREF
  struct tagPOINT v35; // [rsp+58h] [rbp-21h] BYREF
  struct tagPOINT v36; // [rsp+60h] [rbp-19h] BYREF
  struct tagPOINT v37; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v30 = 0;
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 8), &v30);
  if ( DPIForPoint < 0 )
  {
    v3 = 801LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  v31 = 0;
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 16), &v31);
  if ( DPIForPoint < 0 )
  {
    v3 = 804LL;
    goto LABEL_3;
  }
  v35 = 0LL;
  DPIForPoint = CListViewHost::GetItemPositionInCollection(
                  *(CListViewHost **)a1,
                  **(struct IObjectCollection ***)(a1 + 24),
                  v5,
                  &v35);
  if ( DPIForPoint < 0 )
  {
    v3 = 809LL;
    goto LABEL_3;
  }
  v6 = *(_DWORD **)(a1 + 8);
  v36.x = 96 * (v35.x - *v6) / v30;
  v36.y = 96 * (v35.y - v6[1]) / v30;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>((unsigned __int64 **)&v32, **(unsigned int **)(a1 + 32));
  v7 = (char *)v32;
  if ( !v32 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32F,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v8 = 0;
  if ( **(_DWORD **)(a1 + 32) )
  {
    while ( 1 )
    {
      v9 = 32LL * v8;
      v10 = &v7[v9];
      v11 = **(_QWORD **)(a1 + 24);
      *(_QWORD *)&v7[v9 + 16] = 0LL;
      *(_DWORD *)&v7[v9 + 24] = -1;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v11 + 32LL))(
              v11,
              v8,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v7[v9 + 16]);
      v13 = v12;
      if ( v12 < 0 )
        break;
      v34 = 0;
      pvar.vt = 0;
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**((_QWORD **)v10 + 2)
                                                                                                 + 24LL))(
              *((_QWORD *)v10 + 2),
              0LL,
              &PKEY_NamespaceCLSID,
              &pvar,
              &v34);
      if ( v14 >= 0 )
      {
        if ( v34 == 1 && pvar.vt == 72 )
        {
          rguid1 = *(GUID *)pvar.hVal.QuadPart;
          if ( IsEqualGUID(&rguid1, &CLSID_DesktopSpotlight) )
          {
            v16 = IconLayoutEngine::SetSpotlightIconInitialized(v15);
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x33D,
                (int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v16);
            DesktopIconLayoutTelemetry::SpotlightIconManuallyMoved();
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x338,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v14);
      }
      ItemPosition = CListViewHost::GetItemPosition(
                       (CListViewHost *)(*(_QWORD *)a1 + 72LL),
                       (const struct tagLCITEM *)(v10 + 16),
                       (struct tagPOINT *)&v7[v9 + 8]);
      v13 = ItemPosition;
      if ( ItemPosition < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x343,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ItemPosition);
        PropVariantClear(&pvar);
        if ( !v7 )
          return v13;
        goto LABEL_30;
      }
      if ( v8 )
      {
        v18 = 96 * (*(_DWORD *)&v7[v9 + 12] - v35.y) / v30;
        *(_DWORD *)&v7[v9] = 96 * (*(_DWORD *)&v7[v9 + 8] - v35.x) / v30;
        *(_DWORD *)&v7[v9 + 4] = v18;
      }
      PropVariantClear(&pvar);
      if ( ++v8 >= **(_DWORD **)(a1 + 32) )
        goto LABEL_23;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D4,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x334,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v13);
    if ( !v7 )
      return v13;
    goto LABEL_30;
  }
LABEL_23:
  v37 = 0LL;
  v19 = v31;
  v20 = CListViewHost::PlaceItemWithLogicalDisplacement(
          *(CListViewHost **)a1,
          (const struct tagLCITEM *)(v7 + 16),
          *(const struct tagPOINT **)(a1 + 40),
          &v36,
          v31,
          &v37);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v20);
    if ( v7 )
      goto LABEL_25;
    return v21;
  }
  v22 = IconLayoutEngine::LogIconMove(
          (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
          0LL,
          (const struct tagPOINT *)v7 + 1,
          &v37,
          *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
  v21 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34F,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v22);
    if ( !v7 )
      return v21;
    goto LABEL_25;
  }
  v23 = 1;
  if ( **(_DWORD **)(a1 + 32) <= 1u )
  {
LABEL_39:
    refreshed = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 1u);
    v21 = refreshed;
    if ( refreshed < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35C,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)refreshed);
      if ( !v7 )
        return v21;
      goto LABEL_25;
    }
    updated = IconLayoutEngine::UpdateView((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 0LL);
    v21 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35E,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)updated);
      if ( !v7 )
        return v21;
      goto LABEL_25;
    }
    v29 = CListViewHost::ClearDesktopSorting(*(CListViewHost **)a1);
    v21 = v29;
    if ( v29 >= 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)a1 + 1032LL) & 1) != 0 )
        *(_BYTE *)(*(_QWORD *)a1 + 794LL) = 1;
      DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(*(int **)(a1 + 32));
      if ( v7 )
      {
        `eh vector destructor iterator'(
          v7,
          32LL,
          *((_QWORD *)v7 - 1),
          (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
        operator delete(v7 - 8, (const struct std::nothrow_t *)((32LL * *((_QWORD *)v7 - 1)) | 8));
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x363,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v29);
    if ( v7 )
    {
LABEL_25:
      `eh vector destructor iterator'(
        v7,
        32LL,
        *((_QWORD *)v7 - 1),
        (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
      operator delete(v7 - 8, (const struct std::nothrow_t *)((32LL * *((_QWORD *)v7 - 1)) | 8));
    }
    return v21;
  }
  while ( 1 )
  {
    v36 = 0LL;
    v24 = &v7[32 * v23];
    v25 = CListViewHost::PlaceItemWithLogicalDisplacement(
            *(CListViewHost **)a1,
            (const struct tagLCITEM *)(v24 + 16),
            &v37,
            (const struct tagPOINT *)v24,
            v19,
            &v36);
    v13 = v25;
    if ( v25 < 0 )
      break;
    v26 = IconLayoutEngine::LogIconMove(
            (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
            v23,
            (const struct tagPOINT *)v24 + 1,
            &v36,
            *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
    v13 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x357,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v26);
      if ( !v7 )
        return v13;
      goto LABEL_30;
    }
    if ( ++v23 >= **(_DWORD **)(a1 + 32) )
      goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x356,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v25);
  if ( !v7 )
    return v13;
LABEL_30:
  `eh vector destructor iterator'(
    v7,
    32LL,
    *((_QWORD *)v7 - 1),
    (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
  operator delete(v7 - 8, (const struct std::nothrow_t *)((32LL * *((_QWORD *)v7 - 1)) | 8));
  return v13;
}
