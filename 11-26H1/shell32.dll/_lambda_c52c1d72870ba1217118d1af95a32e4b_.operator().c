/*
 * XREFs of _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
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
  wil::details::in1diag3 *v17; // rcx
  int ItemPosition; // eax
  int v19; // r8d
  int v20; // r12d
  int v21; // eax
  unsigned int v22; // r14d
  int v23; // eax
  unsigned int v24; // r14d
  char *v25; // r13
  int v26; // eax
  int v27; // eax
  int refreshed; // eax
  int updated; // eax
  int v30; // eax
  int v31; // [rsp+30h] [rbp-49h] BYREF
  int v32; // [rsp+34h] [rbp-45h] BYREF
  void *v33; // [rsp+38h] [rbp-41h] BYREF
  __int128 v34; // [rsp+40h] [rbp-39h] BYREF
  int v35; // [rsp+50h] [rbp-29h] BYREF
  struct tagPOINT v36; // [rsp+58h] [rbp-21h] BYREF
  struct tagPOINT v37; // [rsp+60h] [rbp-19h] BYREF
  struct tagPOINT v38; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v31 = 0;
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 8), &v31);
  if ( DPIForPoint < 0 )
  {
    v3 = 801LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  v32 = 0;
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 16), &v32);
  if ( DPIForPoint < 0 )
  {
    v3 = 804LL;
    goto LABEL_3;
  }
  v36 = 0LL;
  DPIForPoint = CListViewHost::GetItemPositionInCollection(
                  *(CListViewHost **)a1,
                  **(struct IObjectCollection ***)(a1 + 24),
                  v5,
                  &v36);
  if ( DPIForPoint < 0 )
  {
    v3 = 809LL;
    goto LABEL_3;
  }
  v6 = *(_DWORD **)(a1 + 8);
  v37.x = 96 * (v36.x - *v6) / v31;
  v37.y = 96 * (v36.y - v6[1]) / v31;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>((unsigned __int64 **)&v33, **(unsigned int **)(a1 + 32));
  v7 = (char *)v33;
  if ( !v33 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      815LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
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
      {
        break;
      }
      v35 = 0;
      pvar.vt = 0;
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**((_QWORD **)v10 + 2)
                                                                                                 + 24LL))(
              *((_QWORD *)v10 + 2),
              0LL,
              &PKEY_NamespaceCLSID,
              &pvar,
              &v35);
      if ( v14 >= 0 )
      {
        if ( v35 == 1 && pvar.vt == 72 )
        {
          v34 = *(_OWORD *)pvar.hVal.QuadPart;
          if ( IsEqualGUID(&v34, &CLSID_DesktopSpotlight) )
          {
            v16 = IconLayoutEngine::SetSpotlightIconInitialized(v15);
            v17 = retaddr;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                829LL,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v16);
            }
            DesktopIconLayoutTelemetry::SpotlightIconManuallyMoved((__int64)v17);
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          824LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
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
          835LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ItemPosition);
        PropVariantClear(&pvar);
        if ( !v7 )
        {
          return v13;
        }
        goto LABEL_30;
      }
      if ( v8 )
      {
        v19 = 96 * (*(_DWORD *)&v7[v9 + 12] - v36.y) / v31;
        *(_DWORD *)&v7[v9] = 96 * (*(_DWORD *)&v7[v9 + 8] - v36.x) / v31;
        *(_DWORD *)&v7[v9 + 4] = v19;
      }
      PropVariantClear(&pvar);
      if ( ++v8 >= **(_DWORD **)(a1 + 32) )
      {
        goto LABEL_23;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      980LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v12);
    wil::details::in1diag3::Return_Hr(retaddr, 820LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v13);
    if ( !v7 )
    {
      return v13;
    }
    goto LABEL_30;
  }
LABEL_23:
  v38 = 0LL;
  v20 = v32;
  v21 = CListViewHost::PlaceItemWithLogicalDisplacement(
          *(CListViewHost **)a1,
          (const struct tagLCITEM *)(v7 + 16),
          *(const struct tagPOINT **)(a1 + 40),
          &v37,
          v32,
          &v38);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      846LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v21);
    if ( v7 )
    {
      goto LABEL_25;
    }
    return v22;
  }
  v23 = IconLayoutEngine::LogIconMove(
          (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
          0,
          (const struct tagPOINT *)v7 + 1,
          &v38,
          *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
  v22 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      847LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v23);
    if ( !v7 )
    {
      return v22;
    }
    goto LABEL_25;
  }
  v24 = 1;
  if ( **(_DWORD **)(a1 + 32) <= 1u )
  {
LABEL_39:
    refreshed = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 1u);
    v22 = refreshed;
    if ( refreshed < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        860LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)refreshed);
      if ( !v7 )
      {
        return v22;
      }
      goto LABEL_25;
    }
    updated = IconLayoutEngine::UpdateView((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 0LL);
    v22 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        862LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)updated);
      if ( !v7 )
      {
        return v22;
      }
      goto LABEL_25;
    }
    v30 = CListViewHost::ClearDesktopSorting(*(CListViewHost **)a1);
    v22 = v30;
    if ( v30 >= 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)a1 + 1032LL) & 1) != 0 )
      {
        *(_BYTE *)(*(_QWORD *)a1 + 794LL) = 1;
      }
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
      867LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v30);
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
    return v22;
  }
  while ( 1 )
  {
    v37 = 0LL;
    v25 = &v7[32 * v24];
    v26 = CListViewHost::PlaceItemWithLogicalDisplacement(
            *(CListViewHost **)a1,
            (const struct tagLCITEM *)(v25 + 16),
            &v38,
            (const struct tagPOINT *)v25,
            v20,
            &v37);
    v13 = v26;
    if ( v26 < 0 )
    {
      break;
    }
    v27 = IconLayoutEngine::LogIconMove(
            (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
            v24,
            (const struct tagPOINT *)v25 + 1,
            &v37,
            *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
    v13 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        855LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v27);
      if ( !v7 )
      {
        return v13;
      }
      goto LABEL_30;
    }
    if ( ++v24 >= **(_DWORD **)(a1 + 32) )
    {
      goto LABEL_39;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    854LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v26);
  if ( !v7 )
  {
    return v13;
  }
LABEL_30:
  `eh vector destructor iterator'(
    v7,
    32LL,
    *((_QWORD *)v7 - 1),
    (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
  operator delete(v7 - 8, (const struct std::nothrow_t *)((32LL * *((_QWORD *)v7 - 1)) | 8));
  return v13;
}
