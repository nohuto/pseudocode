/*
 * XREFs of ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$CountParticipatingInClone@VCSystemBackdropVisual@@VCAccent@@VCSpriteVisual@@VCLegacyNonClientBackground@@VCSolidRectangleVisual@@@CTopLevelWindow@@CAIPEBVCSystemBackdropVisual@@PEBVCAccent@@PEBVCSpriteVisual@@PEBVCLegacyNonClientBackground@@PEBVCSolidRectangleVisual@@@Z
 *     ??$GetBrush@UICompositionBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VCCaptureControllerProxy@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCaptureControllerProxy@@@Z
 *     ??4?$ComPtr@VCWindowBackgroundTreatmentVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCWindowBackgroundTreatmentVisual@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?ApplyCorrectionScaleForUniformSpaceWindow@CTopLevelWindow@@AEAAXPEAVCWindowData@@@Z
 *     ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 *     ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetExcludeFromDDA@CTopLevelWindow@@QEAAJ_N@Z
 *     ?SetShadowOpacity@CTopLevelWindow@@QEAAXM@Z
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::InitializeVisualTreeClone(__int64 a1, __int64 a2, unsigned int a3)
{
  signed __int32 v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebp
  __int64 v8; // rdx
  CBaseObject *v9; // rcx
  __int64 v10; // rcx
  CBaseObject *v11; // rcx
  __int64 v12; // rdx
  CBaseObject *v13; // rcx
  __int64 v14; // rdx
  CBaseObject *v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r14
  int v20; // eax
  CBaseObject *v21; // r12
  __int64 v22; // rdx
  CBaseObject *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // cl
  struct _MARGINS *v28; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  CBaseObject **v32; // rax
  CBaseObject *v33; // rcx
  CBaseObject **v34; // rcx
  CBaseObject *v35; // rcx
  CBaseObject *v36; // rcx
  int *v37; // rax
  CBaseObject *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  signed __int32 v45; // eax
  signed __int32 v46; // eax
  unsigned int v47; // [rsp+20h] [rbp-38h]
  __int64 v48; // [rsp+60h] [rbp+8h] BYREF
  struct tagPOINT v49; // [rsp+70h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 184) &= ~0x10u;
  *(_BYTE *)(a1 + 184) |= 8 * (a3 & 2);
  v5 = CContainerVisual::InitializeVisualTreeClone(a1, (CContainerVisual *)a2, a3);
  v7 = v5;
  if ( v5 < 0 )
  {
    v47 = 5280;
LABEL_28:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v47, 0LL);
    goto LABEL_26;
  }
  if ( (*(_BYTE *)(a1 + 185) & 2) != 0 )
  {
    v5 = CTopLevelWindow::SetExcludeFromDDA((CTopLevelWindow *)a2, (*(_BYTE *)(a1 + 185) & 2) != 0, v6);
    v7 = v5;
    if ( v5 < 0 )
    {
      v47 = 5285;
      goto LABEL_28;
    }
  }
  if ( (*(_BYTE *)(a1 + 185) & 0x10) != 0 )
  {
    CTopLevelWindow::SetVisualProtectContent((CTopLevelWindow *)a2, (*(_BYTE *)(a1 + 185) & 0x10) != 0);
  }
  Microsoft::WRL::ComPtr<CWindowBackgroundTreatmentVisual>::operator=(
    (CBaseObject **)(a2 + 200),
    **(CBaseObject ***)(a2 + 144));
  v8 = *(_QWORD *)(a2 + 200);
  *(_QWORD *)(a2 + 208) = **(_QWORD **)(v8 + 144);
  v9 = **(CBaseObject ***)(v8 + 144);
  if ( v9 )
  {
    CBaseObject::AddRef(v9);
  }
  v10 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a2 + 216) = *(_QWORD *)(v10 + 216);
  v11 = *(CBaseObject **)(v10 + 216);
  if ( v11 )
  {
    CBaseObject::AddRef(v11);
  }
  v12 = *(_QWORD *)(a2 + 216);
  *(_QWORD *)(a2 + 224) = **(_QWORD **)(v12 + 144);
  v13 = **(CBaseObject ***)(v12 + 144);
  if ( v13 )
  {
    CBaseObject::AddRef(v13);
  }
  v14 = *(_QWORD *)(a2 + 224);
  *(_QWORD *)(a2 + 232) = **(_QWORD **)(v14 + 144);
  v15 = **(CBaseObject ***)(v14 + 144);
  if ( v15 )
  {
    CBaseObject::AddRef(v15);
  }
  v16 = *(_QWORD *)(a2 + 232);
  v17 = *(_QWORD *)(a1 + 536);
  v18 = 8LL;
  if ( v17 && (*(_BYTE *)(v17 + 36) & 8) == 0 )
  {
    LODWORD(v19) = *(_DWORD *)(v16 + 168);
    while ( 1 )
    {
      v20 = v19;
      v19 = (unsigned int)(v19 - 1);
      if ( !v20 )
      {
        break;
      }
      v21 = *(CBaseObject **)(*(_QWORD *)(v16 + 144) + 8 * v19);
      if ( (*(unsigned __int8 (__fastcall **)(CBaseObject *))(*(_QWORD *)v21 + 152LL))(v21) )
      {
        *(_QWORD *)(a2 + 536) = v21;
        CBaseObject::AddRef(v21);
        break;
      }
    }
    v22 = *(_QWORD *)(a2 + 536);
    *(_QWORD *)(a2 + 528) = **(_QWORD **)(v22 + 144);
    v23 = **(CBaseObject ***)(v22 + 144);
    if ( v23 )
    {
      CBaseObject::AddRef(v23);
    }
  }
  v24 = *(_QWORD *)(a1 + 504);
  if ( v24 )
  {
    if ( (*(_BYTE *)(v24 + 36) & 8) == 0 )
    {
      v30 = *(_QWORD *)(a1 + 248);
      if ( v30 )
      {
        if ( (*(_BYTE *)(v30 + 36) & 8) == 0 )
        {
          v31 = *(_QWORD *)(*(_QWORD *)(v16 + 144)
                          + 8LL
                          * (unsigned int)CTopLevelWindow::CountParticipatingInClone<CSystemBackdropVisual,CAccent,CSpriteVisual,CLegacyNonClientBackground,CSolidRectangleVisual>(
                                            *(_QWORD *)(a1 + 264),
                                            *(_QWORD *)(a1 + 240),
                                            *(_QWORD *)(a1 + 272),
                                            *(_QWORD *)(a1 + 256),
                                            *(_QWORD *)(a1 + 280)));
          if ( v31 )
          {
            v32 = *(CBaseObject ***)(v31 + 144);
            v33 = *v32;
            *(_QWORD *)(a2 + 504) = *v32;
            if ( v33 )
            {
              CBaseObject::AddRef(v33);
              v33 = (CBaseObject *)(v39 + 184);
            }
            *(_QWORD *)(a2 + 512) = v33;
          }
        }
      }
    }
  }
  v25 = *(_QWORD *)(a1 + 264);
  if ( v25 && (*(_BYTE *)(v25 + 36) & 8) == 0 )
  {
    if ( *(_DWORD *)(a1 + 760) == 4 )
    {
      v40 = *(_QWORD *)(a1 + 256);
      if ( !v40 || (*(_BYTE *)(v40 + 36) & 8) != 0 )
      {
        v41 = 0LL;
      }
      else
      {
        v41 = 8LL;
      }
      v38 = *(CBaseObject **)(*(_QWORD *)(v16 + 144) + v41);
    }
    else
    {
      v38 = **(CBaseObject ***)(v16 + 144);
    }
    Microsoft::WRL::ComPtr<CWindowBackgroundTreatmentVisual>::operator=((CBaseObject **)(a2 + 264), v38);
  }
  v26 = *(_QWORD *)(a1 + 272);
  if ( v26 && (*(_BYTE *)(v26 + 36) & 8) == 0 )
  {
    v42 = *(_QWORD *)(a1 + 240);
    v43 = *(_QWORD *)(a1 + 264);
    if ( !v43 || (*(_BYTE *)(v43 + 36) & 8) != 0 )
    {
      v44 = 0LL;
    }
    else
    {
      v44 = 8LL;
    }
    if ( !v42 || (*(_BYTE *)(v42 + 36) & 8) != 0 )
    {
      v18 = 0LL;
    }
    Microsoft::WRL::ComPtr<CCaptureControllerProxy>::operator=(
      (CBaseObject **)(a2 + 272),
      *(CBaseObject **)(v18 + *(_QWORD *)(v16 + 144) + v44));
    v48 = 0LL;
    v45 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionBrush>(*(_QWORD *)(a1 + 272), (__int64)&v48);
    v7 = v45;
    if ( v45 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v45, 0x14FAu, 0LL);
    }
    else
    {
      v46 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionBrush *>(*(_QWORD *)(a2 + 272), v48);
      v7 = v46;
      if ( v46 >= 0 )
      {
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v48);
        goto LABEL_24;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v46, 0x14FBu, 0LL);
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v48);
    goto LABEL_26;
  }
LABEL_24:
  *(_OWORD *)(a2 + 572) = *(_OWORD *)(a1 + 572);
  *(_OWORD *)(a2 + 588) = *(_OWORD *)(a1 + 588);
  *(_OWORD *)(a2 + 604) = *(_OWORD *)(a1 + 604);
  *(_OWORD *)(a2 + 620) = *(_OWORD *)(a1 + 620);
  *(_OWORD *)(a2 + 636) = *(_OWORD *)(a1 + 636);
  *(_BYTE *)(a2 + 184) ^= (*(_BYTE *)(a1 + 184) ^ *(_BYTE *)(a2 + 184)) & 4;
  v27 = *(_BYTE *)(a2 + 185) ^ (*(_BYTE *)(a1 + 185) ^ *(_BYTE *)(a2 + 185)) & 1;
  *(_BYTE *)(a2 + 185) = v27;
  *(_DWORD *)(a2 + 760) = *(_DWORD *)(a1 + 760);
  *(_BYTE *)(a2 + 185) = v27 ^ (*(_BYTE *)(a1 + 185) ^ v27) & 0x40;
  v28 = (struct _MARGINS *)operator new(0x10uLL);
  *(_QWORD *)(a2 + 656) = v28;
  if ( v28 )
  {
    CTopLevelWindow::GetFrameMargins((CTopLevelWindow *)a1, v28);
    if ( (*(_BYTE *)(a1 + 184) & 0x10) == 0 )
    {
      CTopLevelWindow::ApplyCorrectionScaleForUniformSpaceWindow(
        (CTopLevelWindow *)a2,
        *(struct CWindowData **)(a1 + 696));
      v34 = *(CBaseObject ***)(a1 + 256);
      if ( v34 )
      {
        CLegacyNonClientBackground::ClearAll(v34);
      }
      CTopLevelWindow::SetShadowOpacity((CTopLevelWindow *)a2, 0.0);
      v35 = *(CBaseObject **)(a1 + 552);
      if ( v35 )
      {
        CBaseObject::Release(v35);
        *(_QWORD *)(a1 + 552) = 0LL;
      }
      v36 = *(CBaseObject **)(a1 + 560);
      if ( v36 )
      {
        CBaseObject::Release(v36);
        *(_QWORD *)(a1 + 560) = 0LL;
      }
      v37 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v49);
      CVisual::SetDirtyFlags((CVisual *)a1, *v37);
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x150Cu, 0LL);
  }
LABEL_26:
  *(_BYTE *)(a1 + 184) &= ~0x10u;
  return v7;
}
