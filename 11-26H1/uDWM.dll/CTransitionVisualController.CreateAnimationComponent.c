/*
 * XREFs of ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ??2CAnimationComponent@@SAPEAX_K@Z
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_MoveOwnedWindowTreeOffscreen@CTransitionVisualController@@KAXPEAVCWindowData@@@Z
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?_RemoveSnapshotFromVisualTreeIfExists@CTransitionVisualController@@IEAAXPEAVCTransitionWindowSnapshot@@@Z
 *     ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 *     ?_StageClone@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_N2PEA_N@Z
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?ForceShowWindow@CTopLevelWindow@@QEAAX_N@Z
 *     ?GetClonableOwnedWindowCount@CTransitionVisualController@@SAHPEAVCWindowData@@@Z
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?GetSharedVisualBrush@CTransitionWindowSnapshot@@QEAAJPEAVCVisualBrush@@PEAM@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?GetStoredSnapshotNoRef@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAVCVisualBrush@@PEA_NPEAUD2D_POINT_3F@@@Z
 *     ?GetSurfaceFromThumbnail@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@AEBUtagRECT@@_NPEAVCVisualBrush@@PEAUD2D_POINT_3F@@@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?IsGhostWindow@CWindowData@@QEBA_NPEAPEAUHWND__@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RecordWindowRect@CAnimationComponent@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetBeginClip@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndClip@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSharedVisualBrush@CAnimatedTransitionVisual@@QEAAXAEBVCVisualBrush@@AEBUD2D_POINT_3F@@@Z
 *     ?SetStagingVisual@CAnimationComponent@@QEAAXPEAVCVisual@@@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?StealStagedVisual@CAnimatedTransitionVisual@@QEAAJPEAVCContainerVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pddddddd_EtwEventWriteTransfer
 *     McTemplateU0pp_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTransitionVisualController::CreateAnimationComponent(
        CTransitionVisualController *a1,
        struct CWindowData *WindowDataByHwnd,
        unsigned int a3,
        char a4,
        int a5,
        struct CStoryboard *a6,
        LPRECT lprc,
        struct tagRECT *a8,
        int a9,
        char a10,
        struct CAnimationComponent **a11)
{
  tagRECT *v13; // r14
  CAnimatedTransitionVisual *v14; // r12
  __int64 v15; // r13
  unsigned int v16; // r15d
  signed __int32 v17; // eax
  __int64 v18; // r8
  int v19; // edi
  __int64 v20; // rbx
  struct tagRECT *v21; // r9
  CTransitionVisualController *v22; // rbx
  signed __int32 DesktopAnimationComponent; // eax
  unsigned int v24; // eax
  struct CStoryboard *v25; // rbx
  char v26; // r13
  int v27; // edx
  int v28; // r8d
  int v29; // ecx
  int v30; // eax
  int v31; // edi
  HWND *v32; // rdx
  int v33; // r8d
  int v34; // ecx
  int v35; // eax
  int v36; // ebx
  bool v37; // zf
  int v38; // eax
  int v39; // eax
  bool v40; // di
  bool IsGhostWindow; // r8
  int v42; // ecx
  __int64 v43; // rcx
  unsigned __int8 v44; // r15
  char v45; // bl
  const struct tagRECT *v46; // r9
  LPVOID v47; // rax
  __int64 v48; // rcx
  const struct tagRECT *v49; // r9
  __int64 *v50; // rax
  struct CWindowData *v51; // rdx
  struct tagRECT *v52; // rbx
  char v53; // r14
  const struct tagRECT *v54; // r8
  char v55; // di
  CTransitionVisualController *v56; // r15
  __int64 v57; // r9
  int SharedVisualBrush; // eax
  DWORD v59; // r9d
  CBaseObject *v60; // rcx
  int v61; // eax
  CVisual *v62; // rbx
  struct CVisual *v63; // r15
  __int64 v64; // rcx
  __int64 v65; // r15
  DWORD v66; // r9d
  int v67; // ecx
  int v68; // eax
  struct tagRECT *v69; // r9
  struct CWindowData *v70; // rdx
  CTransitionVisualController *v71; // rcx
  signed __int32 v72; // eax
  bool IsRTL; // al
  struct tagRECT v74; // xmm0
  LONG v75; // eax
  LONG v76; // eax
  __m128i v77; // xmm0
  LONG v78; // ecx
  LONG v79; // r8d
  LONG v80; // edx
  __m128i v81; // xmm0
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int16 v84; // r14
  int *v85; // rbx
  CAnimationComponent **v86; // r10
  CTransitionVisualController *v87; // rcx
  struct tagRECT *v89; // r9
  char v90; // r8
  struct CVisual *v91; // rdx
  unsigned int v92; // [rsp+28h] [rbp-E0h]
  unsigned int v93; // [rsp+28h] [rbp-E0h]
  char v94; // [rsp+58h] [rbp-B0h]
  bool v95; // [rsp+59h] [rbp-AFh]
  char v96; // [rsp+5Ah] [rbp-AEh]
  char v97; // [rsp+5Bh] [rbp-ADh]
  bool v98[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  char v99; // [rsp+60h] [rbp-A8h]
  char v100; // [rsp+61h] [rbp-A7h]
  char v101; // [rsp+62h] [rbp-A6h]
  char v102; // [rsp+63h] [rbp-A5h]
  int v103; // [rsp+64h] [rbp-A4h]
  CVisual *v104; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v105; // [rsp+70h] [rbp-98h]
  _BYTE v106[12]; // [rsp+74h] [rbp-94h] BYREF
  __int128 v107; // [rsp+80h] [rbp-88h] BYREF
  CTransitionVisualController *v108; // [rsp+90h] [rbp-78h]
  int v109; // [rsp+98h] [rbp-70h]
  struct CStoryboard *v110; // [rsp+A0h] [rbp-68h]
  struct CVisual *v111; // [rsp+A8h] [rbp-60h] BYREF
  CAnimatedTransitionVisual *v112; // [rsp+B0h] [rbp-58h] BYREF
  int v113; // [rsp+B8h] [rbp-50h]
  CBaseObject *v114; // [rsp+C0h] [rbp-48h] BYREF
  struct CAnimationComponent **v115; // [rsp+C8h] [rbp-40h] BYREF
  struct tagRECT v116; // [rsp+D0h] [rbp-38h] BYREF
  struct CTransitionWindowSnapshot *v117; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v118; // [rsp+E8h] [rbp-20h] BYREF
  struct tagRECT *v119; // [rsp+F0h] [rbp-18h]
  struct tagRECT v120; // [rsp+F8h] [rbp-10h] BYREF
  struct tagRECT v121; // [rsp+108h] [rbp+0h] BYREF

  v101 = a4;
  v105 = a3;
  v108 = a1;
  v109 = a5;
  v110 = a6;
  v119 = a8;
  v115 = a11;
  v13 = 0LL;
  v111 = 0LL;
  v14 = 0LL;
  v112 = 0LL;
  v15 = 0LL;
  v116.left = 1065353216;
  v116.top = 1065353216;
  v116.right = 1065353216;
  v16 = a3 & 0xFFF;
  v113 = (*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD))(*(_QWORD *)a6 + 120LL))(a6, a3 & 0xFFF) & 0x10;
  v114 = 0LL;
  v17 = CTransitionVisualController::_SetDesktopId(a1, *((_QWORD *)WindowDataByHwnd + 17));
  v19 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v17,
      0x341u,
      0LL);
    goto LABEL_215;
  }
  if ( !v113 )
  {
    v13 = lprc;
  }
  v118 = 0LL;
  if ( *((_DWORD *)WindowDataByHwnd + 32) == 1 )
  {
    if ( (unsigned int)GetDesktopID(1LL, (__int64)&v118) )
    {
      v20 = *((_QWORD *)WindowDataByHwnd + 5);
      if ( v20 == CWindowList::GetShellWindowForDesktop(
                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                    v118) )
      {
        v121 = 0LL;
        CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)WindowDataByHwnd + 3, &v121);
        v21 = &v121;
        if ( v13 )
        {
          v21 = v13;
        }
        v22 = v108;
        DesktopAnimationComponent = CTransitionVisualController::CreateDesktopAnimationComponent(
                                      v108,
                                      WindowDataByHwnd,
                                      v109,
                                      v21,
                                      0,
                                      (*((_DWORD *)WindowDataByHwnd + 186) & 0x4000000) != 0,
                                      v110,
                                      v115);
        v19 = DesktopAnimationComponent;
        if ( DesktopAnimationComponent < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
            2LL,
            DesktopAnimationComponent,
            0x353u,
            0LL);
          return (unsigned int)v19;
        }
LABEL_210:
        if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x20000000) != 0 )
        {
          v115 = 0LL;
          if ( (int)CTransitionVisualController::GetStoredSnapshotNoRef(
                      v22,
                      *((HWND *)WindowDataByHwnd + 5),
                      (struct CTransitionWindowSnapshot **)&v115) >= 0 )
          {
            CTransitionVisualController::_RemoveSnapshotFromVisualTreeIfExists(
              v87,
              (struct CTransitionWindowSnapshot *)v115);
          }
        }
        if ( !v15 )
        {
          goto LABEL_214;
        }
        goto LABEL_240;
      }
    }
  }
  v103 = 0;
  v121 = 0LL;
  v117 = 0LL;
  *(_QWORD *)&v106[4] = 0LL;
  v107 = 0LL;
  v98[2] = 0;
  v102 = 0;
  v97 = 0;
  v24 = *((_DWORD *)WindowDataByHwnd + 186);
  *(_QWORD *)v106 = (v24 >> 18) & 1;
  if ( v101
    && (v24 & 0x20000000) != 0
    && (int)CTransitionVisualController::GetStoredSnapshotNoRef(v108, *((HWND *)WindowDataByHwnd + 5), &v117) >= 0 )
  {
    v94 = 1;
    v25 = v110;
LABEL_17:
    v96 = 0;
    goto LABEL_18;
  }
  v94 = 0;
  v25 = v110;
  if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x2000000) != 0 )
  {
    goto LABEL_17;
  }
  v96 = 1;
  if ( ((*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD, __int64, _QWORD))(*(_QWORD *)v110 + 120LL))(
          v110,
          v16,
          v18,
          0LL) & 0x20) != 0 )
  {
    goto LABEL_17;
  }
LABEL_18:
  if ( v113
    || (v26 = 0,
        ((*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD, __int64, _QWORD))(*(_QWORD *)v25 + 120LL))(
           v25,
           v16,
           v18,
           0LL) & 0x40) != 0) )
  {
    v26 = 1;
  }
  v98[1] = v26;
  v27 = *((_DWORD *)WindowDataByHwnd + 189) - *((_DWORD *)WindowDataByHwnd + 187);
  v28 = *((_DWORD *)WindowDataByHwnd + 197) - *((_DWORD *)WindowDataByHwnd + 195);
  v29 = 0;
  if ( v28 >= 0 )
  {
    v29 = *((_DWORD *)WindowDataByHwnd + 197) - *((_DWORD *)WindowDataByHwnd + 195);
  }
  v30 = 0;
  if ( v27 >= 0 )
  {
    v30 = *((_DWORD *)WindowDataByHwnd + 189) - *((_DWORD *)WindowDataByHwnd + 187);
  }
  v31 = 0;
  if ( v30 <= v29 )
  {
    if ( v28 >= 0 )
    {
      v31 = *((_DWORD *)WindowDataByHwnd + 197) - *((_DWORD *)WindowDataByHwnd + 195);
    }
  }
  else if ( v27 >= 0 )
  {
    v31 = *((_DWORD *)WindowDataByHwnd + 189) - *((_DWORD *)WindowDataByHwnd + 187);
  }
  v32 = (HWND *)(unsigned int)(*((_DWORD *)WindowDataByHwnd + 190) - *((_DWORD *)WindowDataByHwnd + 188));
  v33 = *((_DWORD *)WindowDataByHwnd + 198) - *((_DWORD *)WindowDataByHwnd + 196);
  v34 = 0;
  if ( v33 >= 0 )
  {
    v34 = *((_DWORD *)WindowDataByHwnd + 198) - *((_DWORD *)WindowDataByHwnd + 196);
  }
  v35 = 0;
  if ( (int)v32 >= 0 )
  {
    v35 = *((_DWORD *)WindowDataByHwnd + 190) - *((_DWORD *)WindowDataByHwnd + 188);
  }
  v36 = 0;
  if ( v35 <= v34 )
  {
    if ( v33 >= 0 )
    {
      v36 = *((_DWORD *)WindowDataByHwnd + 198) - *((_DWORD *)WindowDataByHwnd + 196);
    }
  }
  else if ( (int)v32 >= 0 )
  {
    v36 = *((_DWORD *)WindowDataByHwnd + 190) - *((_DWORD *)WindowDataByHwnd + 188);
  }
  if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x10000000) == 0
    || (v100 = 1, (int)CTransitionVisualController::GetClonableOwnedWindowCount(WindowDataByHwnd) <= 0) )
  {
    v100 = 0;
  }
  if ( (*((_DWORD *)WindowDataByHwnd + 29) & 0x20000000) == 0
    && !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 516)
    || (v37 = *((_QWORD *)WindowDataByHwnd + 60) == 0LL, v99 = 1, v37) )
  {
    v99 = 0;
  }
  if ( !a10 )
  {
    goto LABEL_59;
  }
  v38 = 0;
  if ( *((_DWORD *)WindowDataByHwnd + 14) - *((_DWORD *)WindowDataByHwnd + 12) >= 0 )
  {
    v38 = *((_DWORD *)WindowDataByHwnd + 14) - *((_DWORD *)WindowDataByHwnd + 12);
  }
  if ( v38 < v31 )
  {
    goto LABEL_59;
  }
  v39 = 0;
  if ( *((_DWORD *)WindowDataByHwnd + 15) - *((_DWORD *)WindowDataByHwnd + 13) >= 0 )
  {
    v39 = *((_DWORD *)WindowDataByHwnd + 15) - *((_DWORD *)WindowDataByHwnd + 13);
  }
  if ( v39 < v36
    || (*((_DWORD *)WindowDataByHwnd + 186) & 0x1000000) != 0
    && (*((_DWORD *)WindowDataByHwnd + 187) || *((_DWORD *)WindowDataByHwnd + 188)) )
  {
LABEL_59:
    v40 = 0;
  }
  else
  {
    v40 = 1;
  }
  v98[0] = v40;
  IsGhostWindow = CWindowData::IsGhostWindow((HWND *)WindowDataByHwnd, v32);
  v95 = IsGhostWindow;
  v42 = *((_DWORD *)WindowDataByHwnd + 186);
  if ( (v42 & 0x200000) == 0 )
  {
    goto LABEL_70;
  }
  if ( (v42 & 0x10000000) != 0 )
  {
    if ( (unsigned int)CTransitionVisualController::GetClonableOwnedWindowCount(WindowDataByHwnd) )
    {
LABEL_70:
      v98[3] = 0;
      IsGhostWindow = v95;
      goto LABEL_71;
    }
    IsGhostWindow = v95;
  }
  if ( (*((_BYTE *)WindowDataByHwnd + 736) & 4) != 0
    || IsGhostWindow
    || (*((_DWORD *)WindowDataByHwnd + 186) & 0x1000000) != 0
    && (*((_DWORD *)WindowDataByHwnd + 187) || *((_DWORD *)WindowDataByHwnd + 188)) )
  {
    goto LABEL_70;
  }
  v98[3] = 1;
LABEL_71:
  v43 = *((unsigned int *)WindowDataByHwnd + 140);
  if ( (_DWORD)v43 == 1
    && (v104 = (CVisual *)**((_QWORD **)WindowDataByHwnd + 67), (*((_DWORD *)v104 + 9) & 0x900000) == 0x900000) )
  {
    v44 = 1;
  }
  else
  {
    v44 = 0;
    v104 = 0LL;
  }
  v45 = 0;
  if ( IsGhostWindow && !v44 && (*((_BYTE *)WindowDataByHwnd + 740) & 1) != 0 && v40 && (_DWORD)v43 )
  {
    v46 = v13;
    if ( !v13 )
    {
      v46 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    if ( (int)CTransitionVisualController::GetSurfaceFromThumbnail(
                v43,
                *(_QWORD *)(**((_QWORD **)WindowDataByHwnd + 67) + 24LL),
                *((_DWORD *)WindowDataByHwnd + 186),
                v46,
                v26,
                (__int64 *)&v107,
                (float *)&v116.left) >= 0 )
    {
      v96 = 0;
      v45 = 1;
    }
  }
  if ( !v94 && !*((_QWORD *)WindowDataByHwnd + 3) )
  {
    WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                         *((HWND *)WindowDataByHwnd + 5));
    if ( !WindowDataByHwnd )
    {
      v19 = -2147024890;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        0x80070006,
        0x393u,
        0LL);
      CVisualBrush::~CVisualBrush((CVisualBrush *)&v107);
      return (unsigned int)v19;
    }
  }
  v47 = CAnimationComponent::operator new();
  *(_QWORD *)&v120.left = v47;
  if ( !v47
    || (v15 = CAnimationComponent::CAnimationComponent(
                (__int64)v47,
                *((_QWORD *)WindowDataByHwnd + 5),
                v105,
                v109,
                (__int64)v110)) == 0 )
  {
    v19 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      0x8007000E,
      0x397u,
      0LL);
    CVisualBrush::~CVisualBrush((CVisualBrush *)&v107);
    goto LABEL_214;
  }
  v19 = CTransitionVisualController::_EnsureTransitionVisualRoot(v108);
  if ( v19 < 0 )
  {
    v92 = 921;
    goto LABEL_237;
  }
  v19 = CTransitionVisualController::_EnsureStagingVisualRoot(v108);
  if ( v19 < 0 )
  {
    v92 = 922;
    goto LABEL_237;
  }
  if ( v44
    || CWindowData::IsImmersiveWindow(WindowDataByHwnd) && (*((_BYTE *)WindowDataByHwnd + 740) & 0x10) != 0 && v96 )
  {
    v103 = 8 * v44 + 2;
    v52 = v13;
    if ( v119 && v13 )
    {
      v52 = v119;
    }
    if ( (v105 & 0x4000000) != 0 || (v67 = 0, v95) )
    {
      v67 = 4096;
    }
    v68 = v67 | 0x2000;
    if ( v52 )
    {
      v68 = v67;
    }
    v69 = v52;
    if ( !v52 )
    {
      v69 = (struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    if ( v44 )
    {
      v70 = (struct CWindowData *)*((_QWORD *)v104 + 3);
    }
    else
    {
      v70 = WindowDataByHwnd;
    }
    if ( (int)CTransitionVisualController::GetIconicThumbnailRepresentation(
                (__int64)&v114,
                (__int64)v70,
                (CAnimationComponent *)v15,
                (__int64)v69,
                v68,
                &v114) >= 0 )
    {
      v60 = v114;
      *(_QWORD *)&v106[4] = v114;
      v103 = 8 * v44 + 2;
      goto LABEL_155;
    }
    goto LABEL_154;
  }
  if ( v98[0] )
  {
    if ( v45 )
    {
      goto LABEL_105;
    }
    v49 = v13;
    if ( !v13 )
    {
      v49 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    if ( v95 && *((_DWORD *)WindowDataByHwnd + 140) )
    {
      v50 = (__int64 *)*((_QWORD *)WindowDataByHwnd + 67);
      v48 = *v50;
      v51 = *(struct CWindowData **)(*v50 + 24);
    }
    else
    {
      v51 = WindowDataByHwnd;
    }
    if ( (int)CTransitionVisualController::GetSurfaceFromThumbnail(
                v48,
                (__int64)v51,
                *((_DWORD *)WindowDataByHwnd + 186),
                v49,
                v98[1],
                (__int64 *)&v107,
                (float *)&v116.left) >= 0 )
    {
LABEL_105:
      v103 = 4;
      if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
      {
        CTransitionVisualController::_MoveWindowOffscreen(*((struct CTopLevelWindow **)WindowDataByHwnd + 55), 1);
      }
LABEL_107:
      v52 = v13;
      v53 = 0;
      goto LABEL_156;
    }
  }
  if ( a10 )
  {
    v54 = v13;
    if ( !v13 )
    {
      v54 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    v55 = v94;
    v56 = v108;
    if ( (int)CTransitionVisualController::GetSurfaceFromExistingAnimationComponent(
                v108,
                (struct CAnimationComponent *)v15,
                v54,
                v94,
                (struct CVisualBrush *)&v107,
                &v98[2],
                (struct D2D_POINT_3F *)&v116) >= 0 )
    {
      v103 = 3;
      if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
      {
        CTransitionVisualController::_MoveWindowOffscreen(*((struct CTopLevelWindow **)WindowDataByHwnd + 55), 1);
      }
      if ( v98[2] )
      {
        *(_BYTE *)(v15 + 67) = 1;
      }
      goto LABEL_107;
    }
  }
  else
  {
    v55 = v94;
    v56 = v108;
  }
  if ( v98[3] )
  {
    v103 = 6;
    v19 = CContainerVisual::Create(&v111);
    if ( v19 >= 0 )
    {
      SharedVisualBrush = CTransitionVisualController::_StageClone(
                            v56,
                            *((struct tagPOINT **)WindowDataByHwnd + 55),
                            v111,
                            v57,
                            1,
                            0LL);
      v19 = SharedVisualBrush;
      if ( SharedVisualBrush >= 0 )
      {
        v102 = 1;
        v52 = v13;
        v53 = 0;
        goto LABEL_156;
      }
      v92 = 1005;
LABEL_122:
      v59 = SharedVisualBrush;
LABEL_238:
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v59,
        v92,
        0LL);
      goto LABEL_239;
    }
    v92 = 1004;
LABEL_237:
    v59 = v19;
    goto LABEL_238;
  }
  if ( !v55 )
  {
    if ( a10 && v99 && *(_QWORD *)(*((_QWORD *)WindowDataByHwnd + 60) + 24LL) )
    {
      v103 = 11;
      if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 516) && v13 )
      {
        OffsetRect(v13, -*((_DWORD *)WindowDataByHwnd + 16), -*((_DWORD *)WindowDataByHwnd + 18));
        OffsetRect(v13, -*((_DWORD *)WindowDataByHwnd + 24), -*((_DWORD *)WindowDataByHwnd + 26));
      }
      v60 = *(CBaseObject **)(*((_QWORD *)WindowDataByHwnd + 60) + 24LL);
      *(_QWORD *)&v106[4] = v60;
      v52 = v13;
LABEL_155:
      v53 = 0;
      if ( v60 )
      {
        v65 = v107;
        goto LABEL_182;
      }
      goto LABEL_156;
    }
    v52 = v13;
    if ( v100 )
    {
      v104 = 0LL;
      v103 = 8;
      CTransitionVisualController::_RecursivelyRenderOwnedWindows(0LL, WindowDataByHwnd);
      v61 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
      v19 = v61;
      if ( v61 < 0 )
      {
        v93 = 1058;
      }
      else
      {
        v61 = CContainerVisual::Create(&v111);
        v19 = v61;
        if ( v61 < 0 )
        {
          v93 = 1062;
        }
        else
        {
          wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v104);
          v61 = CContainerVisual::Create(&v104);
          v19 = v61;
          if ( v61 >= 0 )
          {
            v62 = v104;
            v63 = v111;
            v19 = CContainerVisual::AddChild(v111, (CBaseObject ***)v104);
            if ( v19 < 0 )
            {
              v93 = 1064;
            }
            else
            {
              *(_DWORD *)&v106[4] = -*((_DWORD *)WindowDataByHwnd + 12);
              *(_DWORD *)&v106[8] = -*((_DWORD *)WindowDataByHwnd + 13);
              CVisual::SetOffset((struct tagPOINT *)v62, (const struct tagPOINT *)&v106[4]);
              v19 = CTransitionVisualController::_StageCloneWithOwnedWindows(
                      (__int64)v108,
                      *((CTopLevelWindow **)WindowDataByHwnd + 55),
                      v62,
                      a9,
                      *(int *)v106);
              if ( v19 >= 0 )
              {
                if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
                {
                  McTemplateU0pp_EtwEventWriteTransfer(
                    v64,
                    &CommitChannel_Transition_OwnedWindow,
                    WindowDataByHwnd,
                    *((_QWORD *)WindowDataByHwnd + 5));
                }
                CAnimationComponent::SetStagingVisual((CAnimationComponent *)v15, v63);
                if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x20000000) != 0 )
                {
                  if ( v101 )
                  {
                    *(_BYTE *)(v15 + 67) = 1;
                  }
                  if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x20000000) != 0 )
                  {
                    CTransitionVisualController::_MoveOwnedWindowTreeOffscreen((struct CTopLevelWindow **)WindowDataByHwnd);
                  }
                }
                *(_QWORD *)&v106[4] = *(_QWORD *)(*((_QWORD *)v62 + 18) + 8LL * *(unsigned int *)v106);
                if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x80000) == 0
                  || (v97 = 1, (*((_BYTE *)WindowDataByHwnd + 737) & 0x20) == 0) )
                {
                  v97 = 0;
                }
                wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v104);
                v52 = v13;
                goto LABEL_154;
              }
              v93 = 1071;
            }
            v66 = v19;
LABEL_160:
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
              2LL,
              v66,
              v93,
              0LL);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v104);
LABEL_239:
            CVisualBrush::~CVisualBrush((CVisualBrush *)&v107);
            goto LABEL_240;
          }
          v93 = 1063;
        }
      }
      v66 = v61;
      goto LABEL_160;
    }
LABEL_154:
    v60 = *(CBaseObject **)&v106[4];
    goto LABEL_155;
  }
  v103 = 7;
  if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
  {
    CTransitionVisualController::_MoveOwnedWindowTreeOffscreen((struct CTopLevelWindow **)WindowDataByHwnd);
  }
  *(_DWORD *)v106 = 0;
  SharedVisualBrush = CTransitionWindowSnapshot::GetSharedVisualBrush(v117, (struct CVisualBrush *)&v107, (float *)v106);
  v19 = SharedVisualBrush;
  if ( SharedVisualBrush < 0 )
  {
    v92 = 1026;
    goto LABEL_122;
  }
  *(float *)&v116.top = 1.0 / *(float *)v106;
  *(float *)&v116.left = 1.0 / *(float *)v106;
  *(_BYTE *)(v15 + 67) = 1;
  v52 = v13;
  v53 = 1;
LABEL_156:
  v65 = v107;
  if ( !(_QWORD)v107 )
  {
    v103 = 9;
    *(_QWORD *)&v106[4] = *((_QWORD *)WindowDataByHwnd + 55);
    CTransitionVisualController::_MoveWindowOffscreen(*(struct CTopLevelWindow **)&v106[4], 1);
    CTopLevelWindow::ForceShowWindow(*((CTopLevelWindow **)WindowDataByHwnd + 55), 1);
  }
LABEL_182:
  CAnimationComponent::RecordWindowRect((CAnimationComponent *)v15);
  if ( !IsRectEmpty((const RECT *)((char *)WindowDataByHwnd + 812)) )
  {
    *(_OWORD *)(v15 + 104) = *(_OWORD *)((char *)WindowDataByHwnd + 812);
    *(_DWORD *)(v15 + 68) = 2;
  }
  CTransitionVisualController::_StopAnimations(v71, (HWND *)WindowDataByHwnd);
  v72 = CAnimatedTransitionVisual::Create(&v112);
  v19 = v72;
  if ( v72 >= 0 )
  {
    IsRTL = CStoryboard::IsRTL();
    v14 = v112;
    *((_BYTE *)v112 + 908) = IsRTL;
    if ( v52 )
    {
      v74 = *v52;
    }
    else if ( v53 )
    {
      v74 = *(struct tagRECT *)(*(_QWORD *)(*((_QWORD *)v117 + 26) + 32LL) + 48LL);
    }
    else
    {
      v74 = *(struct tagRECT *)(v15 + 88);
    }
    v121 = v74;
    v75 = 0;
    if ( v74.right - v74.left >= 0 )
    {
      v75 = v74.right - v74.left;
    }
    LODWORD(v112) = v75;
    v76 = 0;
    if ( v121.bottom - v121.top >= 0 )
    {
      v76 = v121.bottom - v121.top;
    }
    HIDWORD(v112) = v76;
    *((_QWORD *)v14 + 111) = v112;
    if ( !v52 )
    {
      v77 = *(__m128i *)(v15 + 120);
      v78 = 0;
      if ( v121.right - v121.left >= 0 )
      {
        v78 = v121.right - v121.left;
      }
      v79 = *(_OWORD *)(v15 + 120);
      v121.right = v78 - v77.m128i_i32[1];
      v80 = 0;
      if ( v121.bottom - v121.top >= 0 )
      {
        v80 = v121.bottom - v121.top;
      }
      v81 = _mm_srli_si128(v77, 8);
      v121.bottom = v80 - v81.m128i_i32[1];
      v121.left = v79;
      v121.top = _mm_cvtsi128_si32(v81);
    }
    if ( v65 )
    {
      CAnimatedTransitionVisual::SetSharedVisualBrush(
        v14,
        (const struct CVisualBrush *)&v107,
        (const struct D2D_POINT_3F *)&v116);
LABEL_202:
      v84 = v105;
LABEL_203:
      v85 = (int *)v110;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0pddddddd_EtwEventWriteTransfer(
          v83,
          v82,
          *((_QWORD *)WindowDataByHwnd + 5),
          *((_DWORD *)v110 + 18),
          v84,
          v103,
          v121.left,
          v121.top,
          v121.right,
          v121.bottom);
      }
      if ( v113 )
      {
        v116 = *(struct tagRECT *)((char *)WindowDataByHwnd + 748);
        v120 = *(struct tagRECT *)((char *)WindowDataByHwnd + 780);
        CAnimatedTransitionVisual::SetBeginClip(v14, &v116);
        CAnimatedTransitionVisual::SetEndClip(v14, &v120);
        *((_BYTE *)v14 + 922) = 1;
      }
      CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(v14, v85[18], v109);
      if ( (*(char (__fastcall **)(int *, _QWORD))(*(_QWORD *)v85 + 120LL))(v85, v84 & 0xFFF) < 0 )
      {
        *((_BYTE *)v14 + 973) = 0;
      }
      *v115 = (struct CAnimationComponent *)v15;
      CBaseObject::AddRef((CBaseObject *)v15);
      CAnimationComponent::SetTransitionVisual(*v86, v14);
      CVisualBrush::~CVisualBrush((CVisualBrush *)&v107);
      v22 = v108;
      goto LABEL_210;
    }
    if ( v102 )
    {
      SharedVisualBrush = CAnimatedTransitionVisual::StealStagedVisual(
                            (CContainerVisual **)v14,
                            (CContainerVisual **)v111);
      v19 = SharedVisualBrush;
      if ( SharedVisualBrush >= 0 )
      {
        goto LABEL_202;
      }
      v92 = 1178;
    }
    else
    {
      v89 = &v121;
      if ( v53 )
      {
        v89 = 0LL;
      }
      v84 = v105;
      if ( (v105 & 0x4000000) == 0 || (v90 = 1, v97) )
      {
        v90 = 0;
      }
      v91 = *(struct CVisual **)&v106[4];
      if ( v111 )
      {
        v91 = v111;
      }
      SharedVisualBrush = CAnimatedTransitionVisual::SetVisual(v14, v91, v90, v89);
      v19 = SharedVisualBrush;
      if ( SharedVisualBrush >= 0 )
      {
        goto LABEL_203;
      }
      v92 = 1182;
    }
    goto LABEL_122;
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v72,
    0x466u,
    0LL);
  CVisualBrush::~CVisualBrush((CVisualBrush *)&v107);
  v14 = v112;
LABEL_240:
  CBaseObject::Release((CBaseObject *)v15);
LABEL_214:
  v13 = (tagRECT *)v114;
LABEL_215:
  if ( v111 )
  {
    CBaseObject::Release(v111);
  }
  if ( v14 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v14 + 8));
  }
  if ( v13 )
  {
    CBaseObject::Release((CBaseObject *)v13);
  }
  return (unsigned int)v19;
}
