/*
 * XREFs of ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0O@$00@@YA?AVDirtyFlags@@XZ
 *     ?AppendPrimitive@CPrimitiveGroupVisual@@QEAAXPEAVCPrimitive@@@Z
 *     ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Create@CThemePartPrimitive@@SAJPEAPEAV1@@Z
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?GetBorderStyle@CTopLevelWindow@@AEAA?AW4BorderStyle@CWindowBorder@@XZ
 *     ?GetFloatCornerRadiusForCurrentStyle@CTopLevelWindow@@QEAAMXZ
 *     ?GetRoundedBorderColor@CTopLevelWindow@@AEAA?AU_D3DCOLORVALUE@@XZ
 *     ?GetShadowStyle@CTopLevelWindow@@AEAA?AW4ShadowStyle@CWindowBorder@@XZ
 *     ?GetWindowFramePart@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAUWindowFrame@1@I@Z
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?IsShadowNCAreaPart@CTopLevelWindow@@CA_NI@Z
 *     ?IsSheetOfGlass@CTopLevelWindow@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllPrimitives@CPrimitiveGroupVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmapSource@CNineGridImagePrimitive@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetHiddenMargins@CNineGridImagePrimitive@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?SetSize@CPrimitive@@QEAAXAEBUtagSIZE@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 *     __security_check_cookie
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::UpdateWindowVisuals(CPrimitive **this)
{
  struct tagSIZE *WindowFramePart; // rbp
  unsigned int v2; // ebx
  CTopLevelWindow *v3; // r12
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  float FloatCornerRadiusForCurrentStyle; // xmm0_4
  int v9; // ecx
  struct CTopLevelWindow::WindowFrame *v10; // r14
  CVisual *v11; // rcx
  int v12; // esi
  char v13; // r15
  unsigned int i; // edi
  struct CPrimitive **v15; // rsi
  CBaseObject *v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // r14
  int ShadowStyle; // ebp
  int BorderStyle; // esi
  CTopLevelWindow *v21; // rcx
  struct _D3DCOLORVALUE *RoundedBorderColor; // rdi
  int v23; // ebx
  struct tagRECT *BorderRect; // rax
  int v25; // eax
  __int64 v26; // rdx
  CPrimitive *v27; // r8
  CBaseObject ****v28; // rdi
  struct CVisualProxy **v29; // rdx
  signed __int32 v30; // eax
  signed __int32 inserted; // eax
  int *v32; // rax
  char v33; // dl
  CContainerVisual *v34; // rcx
  signed __int32 v35; // eax
  int *v36; // rax
  signed __int32 v37; // eax
  signed __int32 updated; // eax
  signed __int32 v39; // eax
  signed __int32 v40; // eax
  signed __int32 v41; // eax
  CPrimitive **v43; // [rsp+40h] [rbp-78h] BYREF
  bool v44[8]; // [rsp+48h] [rbp-70h]
  struct _D3DCOLORVALUE v45; // [rsp+50h] [rbp-68h] BYREF
  struct tagRECT v46; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  WindowFramePart = 0LL;
  v43 = this;
  v2 = 0;
  v3 = (CTopLevelWindow *)this;
  if ( !IsOpenThemeDataPresent() )
  {
    return v2;
  }
  if ( !*((_BYTE *)v3 + 792) )
  {
    FloatCornerRadiusForCurrentStyle = CTopLevelWindow::GetFloatCornerRadiusForCurrentStyle(v3, v4, v5);
    v9 = *((_DWORD *)v3 + 142);
    if ( (v9 & 0x20) != 0 || CTopLevelWindow::HasRenderedBorder(v9) || FloatCornerRadiusForCurrentStyle > 0.0 )
    {
      v18 = *((_QWORD *)v3 + 26);
      ShadowStyle = CTopLevelWindow::GetShadowStyle((__int64)v3, v6, v7);
      BorderStyle = CTopLevelWindow::GetBorderStyle((__int64)v3);
      RoundedBorderColor = CTopLevelWindow::GetRoundedBorderColor(v21, &v45);
      v23 = *(_DWORD *)(*((_QWORD *)v3 + 87) + 348LL);
      BorderRect = CTopLevelWindow::GetBorderRect(v3, &v46, 0);
      v25 = CWindowBorder::SetBorderParameters(
              v18,
              BorderRect,
              FloatCornerRadiusForCurrentStyle,
              v23,
              &RoundedBorderColor->r,
              BorderStyle,
              ShadowStyle);
      WindowFramePart = 0LL;
      v2 = v25;
      if ( v25 >= 0 )
      {
        v2 = CWindowBorder::EnableBorder(*((CVisual ***)v3 + 26), 1);
        if ( (v2 & 0x80000000) == 0 )
        {
          goto LABEL_7;
        }
        v26 = 2196LL;
      }
      else
      {
        v26 = 2195LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)v2);
      return v2;
    }
    CWindowBorder::EnableBorder(*((CVisual ***)v3 + 26), 0);
  }
LABEL_7:
  v10 = CTopLevelWindow::ChooseWindowFrame(v3, *((_DWORD *)v3 + 142), 0);
  v11 = (CVisual *)*((_QWORD *)v3 + 29);
  v12 = *((_DWORD *)v3 + 142) >> 17;
  LOBYTE(v12) = (*((_DWORD *)v3 + 142) & 0x20000) != 0;
  *(_QWORD *)&v45.r = v10;
  *(_DWORD *)v44 = v12;
  CVisual::SetRTLMirror(v11, v12);
  CVisual::SetRTLMirror(*((CVisual **)v3 + 67), v12);
  if ( !v10 || (v13 = 1, !CDesktopManager::IsHighContrastMode()) )
  {
    v13 = 0;
  }
  CPrimitiveGroupVisual::RemoveAllPrimitives(*((CPrimitiveGroupVisual **)v3 + 31));
  for ( i = 0; i < 0x16; ++i )
  {
    v15 = (struct CPrimitive **)((char *)v3 + 8 * i + 288);
    if ( v13 && !CTopLevelWindow::IsShadowNCAreaPart(i) )
    {
      WindowFramePart = (struct tagSIZE *)CTopLevelWindow::GetWindowFramePart(v10, i);
    }
    v16 = *v15;
    if ( WindowFramePart )
    {
      if ( !v16 )
      {
        v17 = CThemePartPrimitive::Create((struct CThemePartPrimitive **)v3 + i + 36);
        v2 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x8C0u, 0LL);
          return v2;
        }
        *((_DWORD *)*v15 + 18) = i;
      }
      CPrimitiveGroupVisual::AppendPrimitive(*((CPrimitiveGroupVisual **)v3 + 31), *v15);
      CNineGridImagePrimitive::SetBitmapSource(*v15, (struct CBitmapSource *)WindowFramePart);
      CPrimitive::SetSize((struct tagSIZE *)*v15, WindowFramePart + 16);
      WindowFramePart = 0LL;
    }
    else if ( v16 )
    {
      CBaseObject::Release(v16);
      *v15 = 0LL;
    }
  }
  if ( v13 )
  {
    if ( CTopLevelWindow::IsSheetOfGlass(v3) )
    {
      CNineGridImagePrimitive::SetHiddenMargins(v27, 10);
      CNineGridImagePrimitive::SetHiddenMargins(v43[37], 8);
      CNineGridImagePrimitive::SetHiddenMargins(v43[38], 9);
      CNineGridImagePrimitive::SetHiddenMargins(v43[39], 2);
      CNineGridImagePrimitive::SetHiddenMargins(v43[40], 1);
      CNineGridImagePrimitive::SetHiddenMargins(v43[41], 6);
      CNineGridImagePrimitive::SetHiddenMargins(v43[42], 4);
      CNineGridImagePrimitive::SetHiddenMargins(v43[43], 5);
      v3 = (CTopLevelWindow *)v43;
      CNineGridImagePrimitive::SetHiddenMargins(v43[45], 10);
      CNineGridImagePrimitive::SetHiddenMargins(v43[46], 8);
      CNineGridImagePrimitive::SetHiddenMargins(v43[47], 9);
      CNineGridImagePrimitive::SetHiddenMargins(v43[48], 2);
      CNineGridImagePrimitive::SetHiddenMargins(v43[49], 1);
      CNineGridImagePrimitive::SetHiddenMargins(v43[50], 6);
      CNineGridImagePrimitive::SetHiddenMargins(v43[51], 4);
      CNineGridImagePrimitive::SetHiddenMargins(v43[52], 5);
      v10 = *(struct CTopLevelWindow::WindowFrame **)&v45.r;
    }
    else
    {
      CNineGridImagePrimitive::SetHiddenMargins(v27, 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 37), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 38), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 39), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 40), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 41), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 42), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 43), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 45), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 46), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 47), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 48), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 49), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 50), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 51), 0);
      CNineGridImagePrimitive::SetHiddenMargins(*((CPrimitive **)v3 + 52), 0);
    }
  }
  v28 = (CBaseObject ****)((char *)v3 + 520);
  v29 = (struct CVisualProxy **)*((_QWORD *)v3 + 65);
  if ( (*((_DWORD *)v3 + 142) & 0x10080) != 0 )
  {
    if ( !v29 )
    {
      v30 = CImage::Create((struct CImage **)v3 + 65);
      v2 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0x8FEu, 0LL);
        return v2;
      }
      inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)v3 + 29), *v28, *((CBaseObject ****)v3 + 31));
      v2 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x8FFu, 0LL);
        return v2;
      }
      v32 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(&v43);
      CVisual::SetDirtyFlags(v3, *v32);
    }
    v33 = v44[0];
    *((_DWORD *)*v28 + 30) = (*((_DWORD *)v3 + 142) & 0x80 | 0x100u) >> 7;
    CVisual::SetRTLMirror((CVisual *)*v28, v33);
  }
  else if ( v29 )
  {
    v34 = v29[3];
    if ( v34 )
    {
      v35 = CContainerVisual::RemoveChild(v34, v29);
      v2 = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x90Eu, 0LL);
        return v2;
      }
      v36 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v43);
      CVisual::SetDirtyFlags(v3, *v36);
    }
    if ( *v28 )
    {
      CBaseObject::Release((CBaseObject *)*v28);
      *v28 = 0LL;
    }
  }
  v37 = CTopLevelWindow::EnsureClientAreaNode(v3);
  v2 = v37;
  if ( v37 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0x917u, 0LL);
  }
  else
  {
    *((_DWORD *)v3 + 190) = CTopLevelWindow::CalculateBackgroundType(v3);
    updated = CTopLevelWindow::UpdateSystemBackdropVisual(v3);
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x91Cu, 0LL);
    }
    else
    {
      v39 = CTopLevelWindow::UpdateButtonVisuals(v3, v10);
      v2 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x91Fu, 0LL);
      }
      else
      {
        v40 = CTopLevelWindow::UpdateCaptionAccentColor(v3);
        v2 = v40;
        if ( v40 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v40, 0x921u, 0LL);
        }
        else
        {
          v41 = CTopLevelWindow::UpdateText(v3, v10);
          v2 = v41;
          if ( v41 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v41, 0x924u, 0LL);
          }
        }
      }
    }
  }
  return v2;
}
