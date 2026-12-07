/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 * Callers:
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        struct IUnknown *a3,
        char a4,
        int *a5)
{
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int ViewSizeConstraints; // eax
  int CompactOverlayExpandedSizeConstraintsForMonitor; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, struct IUnknown *, int *, __int64 *); // rdi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // r9d
  int v30; // r11d
  LONG v31; // r8d
  LONG cx; // eax
  int v33; // r10d
  LONG v34; // eax
  int v35; // eax
  LONG v36; // r8d
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // [rsp+30h] [rbp-61h] BYREF
  CompactOverlayPositioner *v42; // [rsp+38h] [rbp-59h] BYREF
  struct tagSIZE v43; // [rsp+40h] [rbp-51h] BYREF
  struct tagSIZE v44; // [rsp+48h] [rbp-49h] BYREF
  struct tagSIZE v45; // [rsp+50h] [rbp-41h] BYREF
  int v46; // [rsp+58h] [rbp-39h] BYREF
  __int64 v47; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v48[2]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v49; // [rsp+78h] [rbp-19h] BYREF
  __int64 v50; // [rsp+88h] [rbp-9h]
  int v51; // [rsp+90h] [rbp-1h]
  int v52; // [rsp+94h] [rbp+3h]
  int v53; // [rsp+98h] [rbp+7h]
  __int64 v54; // [rsp+9Ch] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v9 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v47);
  v10 = *v9;
  v48[1] = *v9;
  *v9 = 0LL;
  v11 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v11);
  }
  if ( !v10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1343LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 192LL))(v10, 1LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1347LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 112LL))(
          v10,
          255LL,
          (4 * (a4 & 2)) | 0x61u);
  v14 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1353LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 128LL))(v10, 0LL);
  if ( (v14 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1354LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  LODWORD(v42) = 0;
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          (CompactOverlayPositioner *)a1,
                          a3,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v42);
  v14 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1360LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)ViewSizeConstraints);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  if ( (_DWORD)v42 == 1 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        (CompactOverlayPositioner *)1,
                                                        a2,
                                                        &v43,
                                                        &v44,
                                                        &v45);
    v14 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1365LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
  }
  else
  {
    v18 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)(a1 + 104) + 24LL))(
            a1 + 104,
            a2,
            &v43,
            &v44,
            &v45);
    v14 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1369LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
  }
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagSIZE *))(*(_QWORD *)v10 + 208LL))(v10, 0LL, &v45);
  v14 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1373LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v19);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)v10 + 224LL))(
          v10,
          &v43,
          &v44);
  v14 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1374LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v54 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0;
  v53 = 3;
  v52 = 1;
  v21 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 144LL))(v10, &v49);
  v14 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1380LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v21);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  if ( (a4 & 4) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 160LL))(v10, *(_BYTE *)(a1 + 201) != 0 ? 4 : 8);
    v14 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1384LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v22);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v46 = 0;
    v41 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, struct IUnknown *, int *, __int64 *))(*(_QWORD *)(a1 + 88) + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
    v24 = v23(a1 + 88, a3, &v46, &v41);
    v14 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1392LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 176LL))(v10, v41);
    v14 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1393LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    LODWORD(v42) = 0;
    v48[0] = 0LL;
    v26 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, _QWORD *, CompactOverlayPositioner **))(*(_QWORD *)(a1 + 104) + 40LL))(
            a1 + 104,
            a3,
            v48,
            &v42);
    v14 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1397LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v26);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)(a1 + 88) + 112LL))(a1 + 88, a3);
    v14 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1398LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v28 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v10 + 240LL))(
            v10,
            (unsigned __int64)v48 & -(__int64)((_DWORD)v42 != 0));
    v14 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1399LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
  }
  if ( a5 )
  {
    if ( (a4 & 8) != 0 )
    {
      v29 = *a5;
      v30 = a5[2];
      v31 = v30 - *a5;
      cx = v31;
      if ( v43.cx > v31 )
      {
        cx = v43.cx;
      }
      if ( v44.cx >= cx )
      {
        v33 = a5[2] - *a5;
        if ( v43.cx > v31 )
        {
          v33 = v43.cx;
        }
      }
      else
      {
        v33 = v44.cx;
      }
      v34 = v45.cx;
      if ( v45.cx < v33 )
      {
        goto LABEL_55;
      }
      v35 = a5[2] - *a5;
      if ( v43.cx > v31 )
      {
        v35 = v43.cx;
      }
      if ( v44.cx < v35 )
      {
        v34 = v44.cx;
        goto LABEL_55;
      }
      if ( v43.cx > v31 )
      {
        v34 = v43.cx;
LABEL_55:
        if ( v34 >= v31 )
        {
          if ( v34 > v31 )
          {
            v36 = v31 - v34;
            *a5 = v29 + v36;
            a5[2] = v30 + v36;
          }
        }
        else
        {
          *a5 = v31 + v29 - v34;
        }
      }
    }
    v41 = 0LL;
    v37 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            &v41,
            a5);
    v14 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1432LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v37);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v38 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, v41);
    v14 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1433LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v39 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
  }
  v40 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a3->lpVtbl[13].AddRef)(a3, v10);
  v14 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1437LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v40);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
