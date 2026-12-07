/*
 * XREFs of ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@00$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@01$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ThumbnailVisualDirtyFlags@CThumbnailVisual@@0P@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BA@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BB@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BC@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BD@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BE@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BF@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BG@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BH@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BI@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0M@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0N@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0O@$00@@YA?AVDirtyFlags@@XZ
 *     ??$TryAppendAllRectangles@V?$DynArrayIA@UtagRECT@@$0BA@$0A@@@@CRegion@@QEBAJPEAV?$DynArrayIA@UtagRECT@@$0BA@$0A@@@@Z
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CreateRgnGeometryProxy@CCompositor@@QEAAJPEAPEAVCRgnGeometryProxy@@@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?NotifyTlwTitleBackgroundChange@CDesktopThumbnailBase@@QEAAXPEBVCTopLevelWindow@@K@Z
 *     ?OnTitleBackgroundChange@CLivePreview@@QEAAXPEBVCWindowData@@K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ResyncTitleBackgroundColorForClonedWindow@CTopLevelWindow@@QEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?Update@CRgnGeometryProxy@@QEAAJPEBUtagRECT@@I@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateDCompVisuals@CTopLevelWindow@@AEAAXXZ
 *     ?UpdateGDISurface@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateTitle@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsOpenThemeDataPresent
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::ValidateVisual(CVisualProxy **this)
{
  _DWORD *v2; // rax
  int v3; // r9d
  bool v4; // r14
  _DWORD *v5; // rax
  int v6; // r9d
  _DWORD *v7; // rax
  int v8; // r9d
  int v9; // r15d
  _DWORD *v10; // rax
  int v11; // r9d
  bool v12; // zf
  char v13; // r12
  bool v14; // di
  _DWORD *v15; // rax
  int v16; // r9d
  char v17; // r13
  _DWORD *v18; // rax
  int v19; // r9d
  _DWORD *v20; // rax
  int v21; // r10d
  int v22; // r11d
  int v23; // r8d
  int v24; // r9d
  int updated; // eax
  unsigned int v26; // edi
  _DWORD *v27; // rax
  int v28; // r8d
  _DWORD *v29; // rax
  int v30; // r9d
  _DWORD *v31; // rax
  int v32; // r9d
  bool v33; // al
  bool v34; // di
  _DWORD *v35; // rax
  int v36; // r9d
  _DWORD *v37; // rax
  int v38; // r9d
  bool v39; // si
  int v40; // eax
  unsigned int v41; // r15d
  _DWORD *v42; // rax
  unsigned __int64 v43; // rdx
  char v44; // si
  CDesktopManager *v45; // rcx
  CDWMDisplaySet *v46; // rdi
  CBaseObject **v47; // rdi
  CVisualProxy *v49; // rax
  unsigned int v50; // r14d
  CVisualProxy *v51; // rax
  int v52; // r11d
  __int32 v53; // r12d
  __int32 v54; // r15d
  __int32 v55; // r8d
  CVisualProxy *v56; // rcx
  int v57; // r9d
  __int32 v58; // r10d
  __int32 v59; // eax
  __int32 v60; // ecx
  __int32 v61; // eax
  int RgnGeometryProxy; // eax
  unsigned int v63; // esi
  const struct std::nothrow_t *v64; // rdx
  int v65; // eax
  unsigned int v66; // r15d
  int v67; // eax
  unsigned int v68; // esi
  int v69; // eax
  unsigned int v70; // r15d
  int v71; // eax
  unsigned int v72; // esi
  int v73; // eax
  unsigned int v74; // esi
  int v75; // eax
  unsigned int v76; // r15d
  int appended; // eax
  unsigned int v78; // ebx
  int v79; // eax
  unsigned int v80; // ebx
  const struct std::nothrow_t *v81; // rdx
  int v82; // eax
  unsigned int v83; // esi
  CVisualProxy *v84; // rax
  bool v85; // al
  int v86; // eax
  unsigned int v87; // edi
  int v88; // eax
  unsigned int v89; // edi
  int v90; // eax
  unsigned int v91; // edi
  unsigned int CaptionColor; // eax
  CDesktopManager *v93; // r13
  __int64 i; // r12
  __int64 v95; // rcx
  CTopLevelWindow *v96; // rcx
  const struct std::nothrow_t *v97; // rdx
  int v98; // [rsp+40h] [rbp-C0h] BYREF
  bool v99; // [rsp+44h] [rbp-BCh] BYREF
  bool v100; // [rsp+45h] [rbp-BBh] BYREF
  bool v101; // [rsp+46h] [rbp-BAh] BYREF
  char v102; // [rsp+47h] [rbp-B9h]
  int v103; // [rsp+48h] [rbp-B8h] BYREF
  int v104; // [rsp+4Ch] [rbp-B4h] BYREF
  int v105; // [rsp+50h] [rbp-B0h] BYREF
  int v106; // [rsp+54h] [rbp-ACh]
  int v107; // [rsp+58h] [rbp-A8h]
  int v108; // [rsp+5Ch] [rbp-A4h]
  int v109; // [rsp+60h] [rbp-A0h] BYREF
  int v110; // [rsp+64h] [rbp-9Ch] BYREF
  int v111; // [rsp+68h] [rbp-98h] BYREF
  int v112; // [rsp+6Ch] [rbp-94h] BYREF
  __m128i v113; // [rsp+70h] [rbp-90h]
  void *v114; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v115[18]; // [rsp+88h] [rbp-78h] BYREF
  void *v116; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v117[18]; // [rsp+D8h] [rbp-28h] BYREF
  void *lpMem; // [rsp+120h] [rbp+20h] BYREF
  _BYTE *v119; // [rsp+128h] [rbp+28h]
  int v120; // [rsp+130h] [rbp+30h]
  unsigned int v121[2]; // [rsp+134h] [rbp+34h]
  _BYTE v122[256]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  if ( ((_BYTE)this[23] & 8) != 0 )
  {
    v90 = CVisual::ValidateVisual((CVisual *)this);
    v91 = v90;
    if ( v90 >= 0 )
    {
      if ( (*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BE__00__YA_AVDirtyFlags__XZ(&v103) & (_DWORD)this[4]) != 0 )
      {
        CTopLevelWindow::UpdateLivePreviewAnimation((CTopLevelWindow *)this);
        *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BE__00__YA_AVDirtyFlags__XZ(&v103);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4465LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v90);
    return v91;
  }
  v107 = *___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v103) & (_DWORD)this[4];
  v2 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__01_00__YA_AVDirtyFlags__XZ(&v103);
  v108 = *v2 & v3;
  v4 = 0;
  v99 = 0;
  v5 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v103);
  v103 = *v5 & v6;
  v101 = 0;
  v102 = 0;
  v7 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BB__00__YA_AVDirtyFlags__XZ(&v104);
  v9 = *v7 & v8;
  v10 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BC__00__YA_AVDirtyFlags__XZ(&v104);
  v12 = (*v10 & v11) == 0;
  v106 = *v10 & v11;
  v13 = !v12;
  v14 = 0;
  v100 = 0;
  v15 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BF__00__YA_AVDirtyFlags__XZ(&v104);
  v12 = (*v15 & v16) == 0;
  v104 = *v15 & v16;
  v17 = !v12;
  v18 = ___ConvertDirtyEnumToFlag__MW4ThumbnailVisualDirtyFlags_CThumbnailVisual__0P__00__YA_AVDirtyFlags__XZ(&v105);
  if ( (v19 & *v18) != 0 )
  {
    CTopLevelWindow::UpdateWindowScale((CTopLevelWindow *)this);
    v102 = 1;
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ThumbnailVisualDirtyFlags_CThumbnailVisual__0P__00__YA_AVDirtyFlags__XZ(&v105);
  }
  ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v105);
  ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v109);
  ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(&v110);
  v20 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BD__00__YA_AVDirtyFlags__XZ(&v111);
  if ( ((*v20 | v23) & v24) != 0 || v21 || v22 || v108 || v104 || v9 )
  {
    updated = CTopLevelWindow::UpdateMarginsAndStyle(this, v13, v17, v9 != 0, &v99, &v101, &v100);
    v26 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4509LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)updated);
      return v26;
    }
    ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v111);
    ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v110);
    ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(&v109);
    ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BD__00__YA_AVDirtyFlags__XZ(&v105);
    ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BC__00__YA_AVDirtyFlags__XZ(&v112);
    v27 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BF__00__YA_AVDirtyFlags__XZ(&v98);
    *((_DWORD *)this + 8) &= ~(*v27 | v28);
    v4 = v99;
    v14 = v100;
  }
  v29 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BH__00__YA_AVDirtyFlags__XZ(&v98);
  if ( (v30 & *v29) != 0 )
  {
    v67 = CTopLevelWindow::UpdateClientAreaBounds(this);
    v68 = v67;
    if ( v67 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4516LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v67);
      return v68;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BH__00__YA_AVDirtyFlags__XZ(&v98);
  }
  v31 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BG__00__YA_AVDirtyFlags__XZ(&v98);
  if ( (v32 & *v31) != 0 )
  {
    v71 = CTopLevelWindow::UpdateGDISurface((CTopLevelWindow *)this);
    v72 = v71;
    if ( v71 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4523LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v71);
      return v72;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BG__00__YA_AVDirtyFlags__XZ(&v98);
  }
  v33 = v9 || v106;
  v34 = v33 || v14;
  v35 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v98);
  if ( (v36 & *v35) != 0 )
  {
    v73 = CTopLevelWindow::UpdateTitle((CTopLevelWindow *)this);
    v74 = v73;
    if ( v73 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4534LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v73);
      return v74;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v98);
  }
  v37 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(&v98);
  if ( (v38 & *v37) != 0 )
  {
    v82 = CTopLevelWindow::UpdateIcon((CTopLevelWindow *)this);
    v83 = v82;
    if ( v82 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4540LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v82);
      return v83;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(&v98);
  }
  v39 = v4 || v107;
  if ( IsOpenThemeDataPresent()
    && ((*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v98) & (_DWORD)this[4]) != 0
     || v101
     || v4
     || v102
     || v104
     || v9) )
  {
    v65 = CTopLevelWindow::UpdateNCAreaPositionsAndSizes((CTopLevelWindow *)this);
    v66 = v65;
    if ( v65 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4556LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v65);
      return v66;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v98);
  }
  if ( this[64] && v34 )
  {
    CaptionColor = CTopLevelWindow::GetCaptionColor((CTopLevelWindow *)this);
    (*(void (__fastcall **)(CVisualProxy *, _QWORD))(*(_QWORD *)this[64] + 32LL))(this[64], CaptionColor);
    CLivePreview::OnTitleBackgroundChange(*((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57), this[87]);
    v93 = CDesktopManager::s_pDesktopManagerInstance;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)v93 + 310); i = (unsigned int)(i + 1) )
    {
      CDesktopThumbnailBase::NotifyTlwTitleBackgroundChange(
        *(CDesktopThumbnailBase **)(*((_QWORD *)v93 + 152) + 8 * i),
        (const struct CTopLevelWindow *)this);
    }
    v95 = *((_QWORD *)this[87] + 60);
    if ( v95 )
    {
      v96 = *(CTopLevelWindow **)(v95 + 24);
      if ( v96 )
      {
        CTopLevelWindow::ResyncTitleBackgroundColorForClonedWindow(v96);
      }
    }
  }
  v40 = CVisual::ValidateVisual((CVisual *)this);
  v41 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4594LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v40);
    return v41;
  }
  if ( v34 || v39 || v103 )
  {
    v69 = CTopLevelWindow::UpdateNCAreaBackground((CTopLevelWindow *)this);
    v70 = v69;
    if ( v69 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4601LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v69);
      return v70;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BB__00__YA_AVDirtyFlags__XZ(&v98);
  }
  if ( ((_DWORD)this[4] & *___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BA__00__YA_AVDirtyFlags__XZ(&v98)) != 0
    || v39 )
  {
    v75 = CTopLevelWindow::UpdateClientBlur((CTopLevelWindow *)this);
    v76 = v75;
    if ( v75 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4608LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v75);
      return v76;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BA__00__YA_AVDirtyFlags__XZ(&v98);
  }
  if ( v4 )
  {
    CWindowData::NotifySWROfMarginOrSizeChange(this[87], ((_BYTE)this[23] & 0x20) == 0, ((_BYTE)this[23] & 0x20) != 0);
  }
  if ( this[30] )
  {
    v84 = this[87];
    v85 = (*((_BYTE *)v84 + 172) & 2) == 0 && v34 && *((_DWORD *)v84 + 42) == 2;
    if ( v39 || v108 )
    {
      if ( !v85 )
      {
        goto LABEL_103;
      }
    }
    else if ( !v85 )
    {
LABEL_104:
      v88 = CAccent::ValidateVisual(this[30]);
      v89 = v88;
      if ( v88 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4639LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)v88);
        return v89;
      }
      goto LABEL_26;
    }
    *((_DWORD *)this[87] + 44) = CTopLevelWindow::GetTransparentGradientColorForAccent((CTopLevelWindow *)this);
LABEL_103:
    v86 = CAccent::UpdateAccentPolicy(
            this[30],
            (const struct tagRECT *)this[87] + 3,
            (__m128i *)((char *)this[87] + 168),
            *((struct CBaseGeometryProxy **)this[87] + 53));
    v87 = v86;
    if ( v86 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4636LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v86);
      return v87;
    }
    goto LABEL_104;
  }
LABEL_26:
  if ( ((_DWORD)this[4] & *___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BE__00__YA_AVDirtyFlags__XZ(&v98)) != 0 )
  {
    CTopLevelWindow::UpdateLivePreviewAnimation((CTopLevelWindow *)this);
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BE__00__YA_AVDirtyFlags__XZ(&v98);
  }
  v42 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BI__00__YA_AVDirtyFlags__XZ(&v98);
  if ( ((unsigned int)v43 & *v42) != 0 )
  {
    CTopLevelWindow::UpdateDCompVisuals((CTopLevelWindow *)this);
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BI__00__YA_AVDirtyFlags__XZ(&v112);
  }
  v44 = 0;
  v116 = v117;
  v117[0] = 0;
  v45 = CDesktopManager::s_pDesktopManagerInstance;
  v46 = (CDWMDisplaySet *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18);
  if ( v46 )
  {
    if ( *((_DWORD *)v46 + 16) > 1u )
    {
      v49 = this[26];
      if ( v49 )
      {
        if ( *((_QWORD *)v49 + 26) && *((_DWORD *)v49 + 64) )
        {
          v50 = 0;
          do
          {
            v113 = *(__m128i *)((char *)CDWMDisplaySet::DisplayNoRef(v46, v50) + 56);
            v51 = this[87];
            v52 = _mm_cvtsi128_si32(v113) - *((_DWORD *)v51 + 12);
            v53 = v113.m128i_i32[1] - *((_DWORD *)v51 + 13);
            v54 = v113.m128i_i32[2] - *((_DWORD *)v51 + 12);
            v55 = v113.m128i_i32[3] - *((_DWORD *)v51 + 13);
            v56 = this[26];
            v57 = *((_DWORD *)v56 + 58);
            if ( v57 <= v52 )
            {
              v57 = v52;
            }
            v58 = *((_DWORD *)v56 + 59);
            if ( v58 <= v53 )
            {
              v58 = v113.m128i_i32[1] - *((_DWORD *)v51 + 13);
            }
            v59 = *((_DWORD *)v56 + 60);
            v43 = (unsigned int)v54;
            if ( v59 < v54 )
            {
              v43 = (unsigned int)v59;
            }
            v60 = *((_DWORD *)v56 + 61);
            v61 = v55;
            if ( v60 < v55 )
            {
              v61 = v60;
            }
            if ( (int)v43 > v57 && v61 > v58 )
            {
              v114 = v115;
              if ( v52 >= v54 || v53 >= v55 )
              {
                v115[0] = 0;
              }
              else
              {
                v115[0] = 2;
                v115[1] = v52;
                v115[2] = v54;
                v115[3] = v53;
                v115[4] = 16;
                v115[7] = v52;
                v115[8] = v54;
                v115[5] = v55;
                v115[6] = 16;
              }
              FastRegion::CRegion::Union(
                (const struct FastRegion::Internal::CRgnData **)&v116,
                (const struct FastRegion::Internal::CRgnData **)&v114);
              if ( v115 != v114 )
              {
                CDisplayBlackCurtainAnimatedVisual::operator delete(v114, (const struct std::nothrow_t *)v43);
                v114 = v115;
                v115[0] = 0;
              }
            }
            else
            {
              v44 = 1;
            }
            ++v50;
          }
          while ( v50 < *((_DWORD *)v46 + 16) );
          v45 = CDesktopManager::s_pDesktopManagerInstance;
        }
      }
    }
  }
  v47 = this + 96;
  if ( !v44 )
  {
    if ( *v47 )
    {
      CBaseObject::Release(*v47);
      *v47 = 0LL;
      CVisualProxy::SetClip(this[2], 0LL);
    }
LABEL_34:
    if ( v117 != v116 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v116, (const struct std::nothrow_t *)v43);
    }
    return 0LL;
  }
  if ( !*v47 )
  {
    RgnGeometryProxy = CCompositor::CreateRgnGeometryProxy(*((struct IDwmChannel ***)v45 + 6), this + 96);
    v63 = RgnGeometryProxy;
    if ( RgnGeometryProxy < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4695LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)RgnGeometryProxy);
      if ( v117 != v116 )
      {
        CDisplayBlackCurtainAnimatedVisual::operator delete(v116, v64);
      }
      return v63;
    }
    CVisualProxy::SetClip(this[2], *v47);
  }
  lpMem = v122;
  v119 = v122;
  v120 = 16;
  *(_QWORD *)v121 = 16LL;
  appended = CRegion::TryAppendAllRectangles<DynArrayIA<tagRECT,16,0>>((int **)&v116, (__int64)&lpMem);
  v78 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4700LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)appended);
    CBitmapSourceArray::~CBitmapSourceArray(&lpMem);
    FastRegion::CRegion::FreeMemory(&v116, v97);
    return v78;
  }
  else
  {
    v79 = CRgnGeometryProxy::Update(*v47, (const struct tagRECT *)lpMem, v121[1]);
    v80 = v79;
    if ( v79 >= 0 )
    {
      if ( lpMem != v119 )
      {
        DefaultHeap::Free(lpMem);
      }
      goto LABEL_34;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4701LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v79);
    if ( lpMem != v119 )
    {
      DefaultHeap::Free(lpMem);
      lpMem = 0LL;
    }
    if ( v117 != v116 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v116, v81);
    }
    return v80;
  }
}
