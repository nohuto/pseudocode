/*
 * XREFs of ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CEffectBrushMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CFilterEffectMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CGradientBrushMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CInteractionTracker2Marshaler@DirectComposition@@QEAA@XZ
 *     ??0CLightMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CTableTransferEffectMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualGroupMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CWindowNodeMarshaler@DirectComposition@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     DirectComposition::Memory::AllocateAndClear_2
 */

__int64 __fastcall DirectComposition::GeneratedCreatePrivateMarshaler(
        DirectComposition *this,
        void ****a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void ***v10; // rax
  void ***v11; // r11
  void **v12; // rax
  PVOID v13; // rax
  void ***v14; // rax
  void ***v15; // rax
  void ***v16; // rax
  PVOID v17; // rax
  void **v18; // rdx
  PVOID v19; // rax
  PVOID v20; // rax
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rcx
  PVOID v26; // rax
  void ***v27; // rax
  void ***v28; // rax
  DirectComposition::CCaptureControllerMarshaler *v29; // rax
  void ***v30; // rax
  PVOID v31; // rax
  void ***v32; // rax
  PVOID v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  PVOID v39; // rax
  void ***v40; // rax
  void ***v41; // rax
  void ***v42; // rax
  void ***v43; // rax
  void ***v44; // rax
  DirectComposition::CEffectBrushMarshaler *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  PVOID v51; // rax
  void ***v52; // rax
  void ***v53; // rax
  PVOID v54; // rax
  PVOID v55; // rax
  void ***v56; // rax
  DirectComposition::CInteractionTracker2Marshaler *v57; // rax
  int v58; // ecx
  __int64 v59; // rcx
  int v60; // ecx
  int v61; // ecx
  __int64 v62; // rcx
  int v63; // ecx
  __int64 v64; // rcx
  void ***v65; // rax
  DirectComposition::CRegionGeometryMarshaler *v66; // rax
  PVOID v67; // rax
  void **v68; // r9
  PVOID v69; // rax
  void ***v70; // rax
  void ***v71; // rax
  PVOID v72; // rax
  PVOID v73; // rax
  void ***v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  void ***v82; // rax
  void ***v83; // rax
  void ***v84; // rax
  void ***v85; // rax
  void ***v86; // rax
  void ***v87; // rax
  PVOID v88; // rax
  void ***v89; // rax
  void ***v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  int v95; // ecx
  __int64 v96; // rcx
  __int64 v97; // rcx
  void ***v98; // rax
  DirectComposition::CTableTransferEffectMarshaler *v99; // rax
  void ***v100; // rax
  void ***v101; // rax
  void ***v102; // rax
  PVOID v103; // rax
  void ***v104; // rax
  PVOID v105; // rax
  void ***v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int64 v109; // rcx
  int v110; // ecx
  int v111; // ecx
  int v112; // ecx
  int v113; // ecx
  DirectComposition::CWindowNodeMarshaler *v115; // rax
  void ***v116; // rax
  void ***v117; // rax
  DirectComposition::CVisualGroupMarshaler *v118; // rax
  void ***v119; // rax
  PVOID v120; // rax
  void ***v121; // rax
  void ***v122; // rax

  if ( (unsigned int)this <= 0x42 )
  {
    if ( (_DWORD)this == 66 )
    {
      LOBYTE(a3) = 1;
      v57 = (DirectComposition::CInteractionTracker2Marshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                  0x238uLL,
                                                                  1885946692LL,
                                                                  (__int64)a3);
      if ( !v57 )
      {
        goto LABEL_208;
      }
      v30 = (void ***)DirectComposition::CInteractionTracker2Marshaler::CInteractionTracker2Marshaler(v57);
      goto LABEL_46;
    }
    if ( (unsigned int)this <= 0x1A )
    {
      if ( (_DWORD)this == 26 )
      {
        v33 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x108uLL, 1851999044LL);
        if ( v33 )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v33, 26);
          v12 = &DirectComposition::CCompositeEffectMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      if ( (unsigned int)this <= 0xD )
      {
        if ( (_DWORD)this == 13 )
        {
          v20 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x108uLL, 1650606916LL);
          if ( v20 )
          {
            DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v20, 13);
            v12 = &DirectComposition::CBlendEffectMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        v4 = (unsigned int)((_DWORD)this - 1);
        if ( !(_DWORD)v4 )
        {
          v19 = Win32AllocPoolWithQuotaZInitImpl(v4, 0x128uLL, 778126148LL);
          if ( v19 )
          {
            DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v19, 1);
            v12 = &DirectComposition::CAffineTransform2DEffectMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        v5 = (unsigned int)(v4 - 1);
        if ( (_DWORD)v5 )
        {
          v6 = (unsigned int)(v5 - 2);
          if ( !(_DWORD)v6 )
          {
            v16 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v6, 0x50uLL, 1751204676LL);
            v11 = v16;
            if ( v16 )
            {
              *((_DWORD *)v16 + 8) = 0;
              v16[6] = 0LL;
              v16[3] = (void **)1;
              *((_DWORD *)v16 + 9) = 4;
              *((_DWORD *)v16 + 5) = ~(_DWORD)v16 ^ 1;
              v12 = &DirectComposition::CAnimationControllerMarshaler::`vftable';
              goto LABEL_207;
            }
            goto LABEL_208;
          }
          v7 = (unsigned int)(v6 - 1);
          if ( !(_DWORD)v7 )
          {
            v15 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v7, 0x40uLL, 1667711812LL);
            v11 = v15;
            if ( v15 )
            {
              *((_DWORD *)v15 + 8) = 0;
              v15[6] = 0LL;
              v15[3] = (void **)1;
              *((_DWORD *)v15 + 9) = 5;
              *((_DWORD *)v15 + 5) = ~(_DWORD)v15 ^ 1;
              v12 = &DirectComposition::CAnimationGlobalConfigurationMarshaler::`vftable';
              goto LABEL_207;
            }
            goto LABEL_208;
          }
          v8 = (unsigned int)(v7 - 1);
          if ( (_DWORD)v8 )
          {
            v9 = (unsigned int)(v8 - 1);
            if ( !(_DWORD)v9 )
            {
              v13 = Win32AllocPoolWithQuotaZInitImpl(v9, 0x118uLL, 794903364LL);
              if ( v13 )
              {
                DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v13, 7);
                v12 = &DirectComposition::CArithmeticCompositeEffectMarshaler::`vftable';
                goto LABEL_207;
              }
LABEL_208:
              v11 = 0LL;
              goto LABEL_209;
            }
            if ( (_DWORD)v9 == 1 )
            {
              LOBYTE(a3) = 1;
              v10 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1651131204LL, (__int64)a3);
              v11 = v10;
              if ( v10 )
              {
                *((_DWORD *)v10 + 8) = 0;
                v10[6] = 0LL;
                v10[3] = (void **)1;
                *((_DWORD *)v10 + 9) = 8;
                *((_DWORD *)v10 + 5) = ~(_DWORD)v10 ^ 1;
                v12 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
LABEL_207:
                *v11 = v12;
                goto LABEL_209;
              }
              goto LABEL_208;
            }
            return 3221225485LL;
          }
          v14 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v8, 0x78uLL, 1920222020LL);
          v11 = v14;
          if ( !v14 )
          {
            goto LABEL_208;
          }
          *((_DWORD *)v14 + 8) = 0;
          v14[6] = 0LL;
          v14[3] = (void **)1;
          *((_DWORD *)v14 + 9) = 6;
          *((_DWORD *)v14 + 5) = ~(_DWORD)v14 ^ 1;
          v12 = &DirectComposition::CAnimationTriggerMarshaler::`vftable';
LABEL_20:
          v11[10] = 0LL;
          v11[11] = 0LL;
          v11[12] = 0LL;
          goto LABEL_207;
        }
        v17 = Win32AllocPoolWithQuotaZInitImpl(v5, 0x88uLL, 1835090756LL);
        if ( !v17 )
        {
          goto LABEL_208;
        }
        DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v17, 2);
        v18 = &DirectComposition::CAmbientLightMarshaler::`vftable';
        goto LABEL_27;
      }
      v21 = (_DWORD)this - 14;
      if ( !v21 )
      {
        LOBYTE(a3) = 1;
        v32 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1684685636LL, (__int64)a3);
        v11 = v32;
        if ( v32 )
        {
          *((_DWORD *)v32 + 8) = 0;
          v32[6] = 0LL;
          v32[3] = (void **)1;
          *((_DWORD *)v32 + 9) = 14;
          *((_DWORD *)v32 + 5) = ~(_DWORD)v32 ^ 1;
          v12 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v22 = (unsigned int)(v21 - 1);
      if ( !(_DWORD)v22 )
      {
        v31 = Win32AllocPoolWithQuotaZInitImpl(v22, 0x110uLL, 1700938564LL);
        if ( v31 )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v31, 15);
          v12 = &DirectComposition::CBrightnessEffectMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v23 = v22 - 2;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( !v24 )
        {
          LOBYTE(a3) = 1;
          v28 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1667908420LL, (__int64)a3);
          v11 = v28;
          if ( v28 )
          {
            *((_DWORD *)v28 + 8) = 0;
            v28[6] = 0LL;
            v28[3] = (void **)1;
            *((_DWORD *)v28 + 9) = 19;
            *((_DWORD *)v28 + 5) = ~(_DWORD)v28 ^ 1;
            v12 = &DirectComposition::CColorBrushMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        v25 = (unsigned int)(v24 - 1);
        if ( !(_DWORD)v25 )
        {
          LOBYTE(a3) = 1;
          v27 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1936147268LL, (__int64)a3);
          v11 = v27;
          if ( v27 )
          {
            *((_DWORD *)v27 + 8) = 0;
            v27[6] = 0LL;
            v27[3] = (void **)1;
            *((_DWORD *)v27 + 9) = 20;
            *((_DWORD *)v27 + 5) = ~(_DWORD)v27 ^ 1;
            v12 = &DirectComposition::CColorGradientStopMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        if ( (_DWORD)v25 == 1 )
        {
          v26 = Win32AllocPoolWithQuotaZInitImpl(v25, 0x158uLL, 1835221828LL);
          if ( v26 )
          {
            DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v26, 21);
            v12 = &DirectComposition::CColorMatrixEffectMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        return 3221225485LL;
      }
      LOBYTE(a3) = 1;
      v29 = (DirectComposition::CCaptureControllerMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                0x98uLL,
                                                                1902330692LL,
                                                                (__int64)a3);
      if ( !v29 )
      {
        goto LABEL_208;
      }
      v30 = (void ***)DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(v29);
LABEL_46:
      v11 = v30;
      goto LABEL_209;
    }
    if ( (unsigned int)this > 0x2E )
    {
      v46 = (unsigned int)((_DWORD)this - 47);
      if ( !(_DWORD)v46 )
      {
        v56 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v46, 0x58uLL, 1734689604LL);
        v11 = v56;
        if ( v56 )
        {
          *((_DWORD *)v56 + 8) = 0;
          v56[6] = 0LL;
          v56[3] = (void **)1;
          *((_DWORD *)v56 + 9) = 47;
          *((_DWORD *)v56 + 5) = ~(_DWORD)v56 ^ 1;
          v12 = &DirectComposition::CEffectGroupMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v47 = (unsigned int)(v46 - 4);
      if ( !(_DWORD)v47 )
      {
        v55 = Win32AllocPoolWithQuotaZInitImpl(v47, 0x110uLL, 1818641220LL);
        if ( v55 )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v55, 51);
          v12 = &DirectComposition::CFloodEffectMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v48 = (unsigned int)(v47 - 1);
      if ( !(_DWORD)v48 )
      {
        v54 = Win32AllocPoolWithQuotaZInitImpl(v48, 0x110uLL, 1701266244LL);
        if ( v54 )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v54, 52);
          v12 = &DirectComposition::CGaussianBlurEffectMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v49 = (unsigned int)(v48 - 1);
      if ( (_DWORD)v49 )
      {
        v50 = (unsigned int)(v49 - 4);
        if ( !(_DWORD)v50 )
        {
          LOBYTE(a3) = 1;
          v52 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1986478916LL, (__int64)a3);
          v11 = v52;
          if ( v52 )
          {
            *((_DWORD *)v52 + 8) = 0;
            v52[6] = 0LL;
            v52[3] = (void **)1;
            *((_DWORD *)v52 + 9) = 57;
            *((_DWORD *)v52 + 5) = ~(_DWORD)v52 ^ 1;
            v12 = &DirectComposition::CGlobalDCompVisualMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        if ( (_DWORD)v50 == 3 )
        {
          v51 = Win32AllocPoolWithQuotaZInitImpl(v50, 0x108uLL, 1986544452LL);
          if ( v51 )
          {
            DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v51, 60);
            v12 = &DirectComposition::CHueRotationEffectMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        return 3221225485LL;
      }
      v53 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v49, 0x70uLL, 1684489028LL);
      v11 = v53;
      if ( !v53 )
      {
        goto LABEL_208;
      }
      *((_DWORD *)v53 + 8) = 0;
      v53[6] = 0LL;
      v53[3] = (void **)1;
      *((_DWORD *)v53 + 9) = 53;
      *((_DWORD *)v53 + 5) = ~(_DWORD)v53 ^ 1;
      v12 = &DirectComposition::CGdiSpriteBitmapMarshaler::`vftable';
    }
    else
    {
      if ( (_DWORD)this == 46 )
      {
        LOBYTE(a3) = 1;
        v45 = (DirectComposition::CEffectBrushMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                            0x80uLL,
                                                            1701462852LL,
                                                            (__int64)a3);
        if ( !v45 )
        {
          goto LABEL_208;
        }
        v30 = (void ***)DirectComposition::CEffectBrushMarshaler::CEffectBrushMarshaler(v45);
        goto LABEL_46;
      }
      v34 = (unsigned int)((_DWORD)this - 27);
      if ( (_DWORD)v34 )
      {
        v35 = v34 - 1;
        if ( !v35 )
        {
          LOBYTE(a3) = 1;
          v43 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1651327812LL, (__int64)a3);
          v11 = v43;
          if ( v43 )
          {
            *((_DWORD *)v43 + 8) = 0;
            v43[6] = 0LL;
            v43[3] = (void **)1;
            *((_DWORD *)v43 + 9) = 28;
            v43[8] = 0LL;
            *((_DWORD *)v43 + 5) = ~(_DWORD)v43 ^ 1;
            v12 = &DirectComposition::CCompositionMagnifierBrushMarshaler::`vftable';
            v11[9] = 0LL;
            v11[10] = 0LL;
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        v36 = (unsigned int)(v35 - 10);
        if ( !(_DWORD)v36 )
        {
          v42 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v36, 0x178uLL, 2036548420LL);
          v11 = v42;
          if ( v42 )
          {
            *((_DWORD *)v42 + 8) = 0;
            v42[6] = 0LL;
            v42[3] = (void **)1;
            *((_DWORD *)v42 + 9) = 38;
            *((_DWORD *)v42 + 82) = 0;
            *((_DWORD *)v42 + 5) = ~(_DWORD)v42 ^ 1;
            v12 = &DirectComposition::CCursorVisualMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        v37 = (unsigned int)(v36 - 3);
        if ( !(_DWORD)v37 )
        {
          v41 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v37, 0x50uLL, 1768178500LL);
          v11 = v41;
          if ( v41 )
          {
            *((_DWORD *)v41 + 8) = 0;
            v41[6] = 0LL;
            v41[3] = (void **)1;
            *((_DWORD *)v41 + 9) = 41;
            *((_DWORD *)v41 + 5) = ~(_DWORD)v41 ^ 1;
            v12 = &DirectComposition::CDelegatedInkCanvasMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        v38 = (unsigned int)(v37 - 1);
        if ( !(_DWORD)v38 )
        {
          v40 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v38, 0x48uLL, 1701069636LL);
          v11 = v40;
          if ( v40 )
          {
            *((_DWORD *)v40 + 8) = 0;
            v40[6] = 0LL;
            v40[3] = (void **)1;
            *((_DWORD *)v40 + 9) = 42;
            *((_DWORD *)v40 + 5) = ~(_DWORD)v40 ^ 1;
            v12 = &DirectComposition::CDesktopTreeMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        if ( (_DWORD)v38 != 1 )
        {
          return 3221225485LL;
        }
        v39 = Win32AllocPoolWithQuotaZInitImpl(v38, 0x98uLL, 1818510148LL);
        if ( !v39 )
        {
          goto LABEL_208;
        }
        DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v39, 43);
        v18 = &DirectComposition::CDistantLightMarshaler::`vftable';
        goto LABEL_27;
      }
      v44 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v34, 0x58uLL, 1952727876LL);
      v11 = v44;
      if ( !v44 )
      {
        goto LABEL_208;
      }
      *((_DWORD *)v44 + 8) = 0;
      v44[6] = 0LL;
      v44[3] = (void **)1;
      *((_DWORD *)v44 + 9) = 27;
      *((_DWORD *)v44 + 5) = ~(_DWORD)v44 ^ 1;
      v12 = &DirectComposition::CCompositionDynamicTextureMarshaler::`vftable';
    }
    v11[7] = 0LL;
    v11[8] = 0LL;
    v11[9] = 0LL;
    goto LABEL_207;
  }
  if ( (unsigned int)this > 0x80 )
  {
    if ( (unsigned int)this > 0x94 )
    {
      v107 = (unsigned int)((_DWORD)this - 149);
      if ( !(_DWORD)v107 )
      {
        v122 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v107, 0x50uLL, 1953776452LL);
        v11 = v122;
        if ( v122 )
        {
          *((_DWORD *)v122 + 8) = 0;
          v122[6] = 0LL;
          v122[3] = (void **)1;
          *((_DWORD *)v122 + 9) = 149;
          *((_DWORD *)v122 + 5) = ~(_DWORD)v122 ^ 1;
          v12 = &DirectComposition::CTranslateTransformMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v108 = (unsigned int)(v107 - 1);
      if ( !(_DWORD)v108 )
      {
        v121 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v108, 0x58uLL, 863257412LL);
        v11 = v121;
        if ( v121 )
        {
          *((_DWORD *)v121 + 8) = 0;
          v121[6] = 0LL;
          v121[3] = (void **)1;
          *((_DWORD *)v121 + 9) = 150;
          *((_DWORD *)v121 + 5) = ~(_DWORD)v121 ^ 1;
          v12 = &DirectComposition::CTranslateTransform3DMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v109 = (unsigned int)(v108 - 1);
      if ( !(_DWORD)v109 )
      {
        v120 = Win32AllocPoolWithQuotaZInitImpl(v109, 0x128uLL, 1970553668LL);
        if ( v120 )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v120, 151);
          v12 = &DirectComposition::CTurbulenceEffectMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v110 = v109 - 4;
      if ( !v110 )
      {
        v119 = (void ***)DirectComposition::Memory::AllocateAndClear_2(0x40uLL, 0x78764344u);
        v11 = v119;
        if ( v119 )
        {
          *((_DWORD *)v119 + 8) = 0;
          v119[6] = 0LL;
          v119[3] = (void **)1;
          *((_DWORD *)v119 + 9) = 155;
          *((_DWORD *)v119 + 5) = ~(_DWORD)v119 ^ 1;
          v12 = &DirectComposition::CVisualBitmapMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v111 = v110 - 2;
      if ( v111 )
      {
        v112 = v111 - 2;
        if ( !v112 )
        {
          v117 = (void ***)DirectComposition::Memory::AllocateAndClear_2(0x40uLL, 0x66724344u);
          v11 = v117;
          if ( v117 )
          {
            *((_DWORD *)v117 + 8) = 0;
            v117[6] = 0LL;
            v117[3] = (void **)1;
            *((_DWORD *)v117 + 9) = 159;
            *((_DWORD *)v117 + 5) = ~(_DWORD)v117 ^ 1;
            v12 = &DirectComposition::CVisualReferenceControllerMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        v113 = v112 - 2;
        if ( !v113 )
        {
          LOBYTE(a3) = 1;
          v116 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 2003452740LL, (__int64)a3);
          v11 = v116;
          if ( v116 )
          {
            *((_DWORD *)v116 + 8) = 0;
            v116[6] = 0LL;
            v116[3] = (void **)1;
            *((_DWORD *)v116 + 9) = 161;
            *((_DWORD *)v116 + 5) = ~(_DWORD)v116 ^ 1;
            v12 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        if ( v113 != 1 )
        {
          return 3221225485LL;
        }
        LOBYTE(a3) = 1;
        v115 = (DirectComposition::CWindowNodeMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                            0x208uLL,
                                                            1853309764LL,
                                                            (__int64)a3);
        if ( !v115 )
        {
          goto LABEL_208;
        }
        v30 = (void ***)DirectComposition::CWindowNodeMarshaler::CWindowNodeMarshaler(v115);
      }
      else
      {
        v118 = (DirectComposition::CVisualGroupMarshaler *)DirectComposition::Memory::AllocateAndClear_2(
                                                             0x50uLL,
                                                             0x67764344u);
        if ( !v118 )
        {
          goto LABEL_208;
        }
        v30 = (void ***)DirectComposition::CVisualGroupMarshaler::CVisualGroupMarshaler(v118);
      }
      goto LABEL_46;
    }
    if ( (_DWORD)this == 148 )
    {
      v106 = (void ***)Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x60uLL, 1735672644LL);
      v11 = v106;
      if ( !v106 )
      {
        goto LABEL_208;
      }
      *((_DWORD *)v106 + 8) = 0;
      v106[6] = 0LL;
      v106[3] = (void **)1;
      *((_DWORD *)v106 + 9) = 148;
      *((_DWORD *)v106 + 5) = ~(_DWORD)v106 ^ 1;
      v12 = &DirectComposition::CTransformGroupMarshaler::`vftable';
    }
    else
    {
      v91 = (unsigned int)((_DWORD)this - 129);
      if ( !(_DWORD)v91 )
      {
        v105 = Win32AllocPoolWithQuotaZInitImpl(v91, 0x118uLL, 1769161540LL);
        if ( v105 )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v105, 129);
          v12 = &DirectComposition::CShadowEffectMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v92 = (unsigned int)(v91 - 5);
      if ( !(_DWORD)v92 )
      {
        v104 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v92, 0x58uLL, 1953186628LL);
        v11 = v104;
        if ( v104 )
        {
          *((_DWORD *)v104 + 8) = 0;
          v104[6] = 0LL;
          v104[3] = (void **)1;
          *((_DWORD *)v104 + 9) = 134;
          *((_DWORD *)v104 + 5) = ~(_DWORD)v104 ^ 1;
          v12 = &DirectComposition::CSkewTransformMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v93 = (unsigned int)(v92 - 3);
      if ( !(_DWORD)v93 )
      {
        v103 = Win32AllocPoolWithQuotaZInitImpl(v93, 0xD8uLL, 1886602052LL);
        if ( !v103 )
        {
          goto LABEL_208;
        }
        DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v103, 137);
        v18 = &DirectComposition::CSpotLightMarshaler::`vftable';
        goto LABEL_27;
      }
      v94 = (unsigned int)(v93 - 3);
      if ( !(_DWORD)v94 )
      {
        v102 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v94, 0x160uLL, 1970488132LL);
        v11 = v102;
        if ( v102 )
        {
          *((_DWORD *)v102 + 8) = 0;
          v102[6] = 0LL;
          v102[3] = (void **)1;
          *((_DWORD *)v102 + 9) = 140;
          *((_DWORD *)v102 + 82) = 0;
          *((_DWORD *)v102 + 5) = ~(_DWORD)v102 ^ 1;
          v12 = &DirectComposition::CSuperWetInkVisualMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v95 = v94 - 2;
      if ( !v95 )
      {
        LOBYTE(a3) = 1;
        v101 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1936343876LL, (__int64)a3);
        v11 = v101;
        if ( v101 )
        {
          *((_DWORD *)v101 + 8) = 0;
          v101[6] = 0LL;
          v101[3] = (void **)1;
          *((_DWORD *)v101 + 9) = 142;
          *((_DWORD *)v101 + 5) = ~(_DWORD)v101 ^ 1;
          v12 = &DirectComposition::CSurfaceBrushMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v96 = (unsigned int)(v95 - 1);
      if ( !(_DWORD)v96 )
      {
        v100 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v96, 0x78uLL, 2037596996LL);
        v11 = v100;
        if ( v100 )
        {
          *((_DWORD *)v100 + 8) = 0;
          v100[6] = 0LL;
          v100[3] = (void **)1;
          *((_DWORD *)v100 + 9) = 143;
          *((_DWORD *)v100 + 5) = ~(_DWORD)v100 ^ 1;
          v12 = &DirectComposition::CSynchronousSuperWetInkMarshaler::`vftable';
          goto LABEL_207;
        }
        goto LABEL_208;
      }
      v97 = (unsigned int)(v96 - 1);
      if ( !(_DWORD)v97 )
      {
        v99 = (DirectComposition::CTableTransferEffectMarshaler *)Win32AllocPoolWithQuotaZInitImpl(
                                                                    v97,
                                                                    0x168uLL,
                                                                    1635009348LL);
        if ( !v99 )
        {
          goto LABEL_208;
        }
        v30 = (void ***)DirectComposition::CTableTransferEffectMarshaler::CTableTransferEffectMarshaler(v99);
        goto LABEL_46;
      }
      if ( (_DWORD)v97 != 3 )
      {
        return 3221225485LL;
      }
      v98 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v97, 0x60uLL, 862405444LL);
      v11 = v98;
      if ( !v98 )
      {
        goto LABEL_208;
      }
      *((_DWORD *)v98 + 8) = 0;
      v98[6] = 0LL;
      v98[3] = (void **)1;
      *((_DWORD *)v98 + 9) = 147;
      *((_DWORD *)v98 + 5) = ~(_DWORD)v98 ^ 1;
      v12 = &DirectComposition::CTransform3DGroupMarshaler::`vftable';
    }
    v11[9] = 0LL;
    v11[10] = 0LL;
    v11[11] = 0LL;
    goto LABEL_207;
  }
  if ( (_DWORD)this == 128 )
  {
    v90 = (void ***)Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x160uLL, 1987724100LL);
    v11 = v90;
    if ( v90 )
    {
      *((_DWORD *)v90 + 8) = 0;
      v90[6] = 0LL;
      v90[3] = (void **)1;
      *((_DWORD *)v90 + 9) = 128;
      *((_DWORD *)v90 + 82) = 0;
      *((_DWORD *)v90 + 5) = ~(_DWORD)v90 ^ 1;
      v12 = &DirectComposition::CSceneVisualMarshaler::`vftable';
      goto LABEL_207;
    }
    goto LABEL_208;
  }
  if ( (unsigned int)this > 0x6E )
  {
    v75 = (unsigned int)((_DWORD)this - 111);
    if ( !(_DWORD)v75 )
    {
      v89 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v75, 0x68uLL, 863126340LL);
      v11 = v89;
      if ( v89 )
      {
        *((_DWORD *)v89 + 8) = 0;
        v89[6] = 0LL;
        v89[3] = (void **)1;
        *((_DWORD *)v89 + 9) = 111;
        *((_DWORD *)v89 + 5) = ~(_DWORD)v89 ^ 1;
        v12 = &DirectComposition::CRotateTransform3DMarshaler::`vftable';
        goto LABEL_207;
      }
      goto LABEL_208;
    }
    v76 = (unsigned int)(v75 - 1);
    if ( !(_DWORD)v76 )
    {
      v88 = Win32AllocPoolWithQuotaZInitImpl(v76, 0x108uLL, 1651721028LL);
      if ( v88 )
      {
        DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v88, 112);
        v12 = &DirectComposition::CSaturationEffectMarshaler::`vftable';
        goto LABEL_207;
      }
      goto LABEL_208;
    }
    v77 = (unsigned int)(v76 - 2);
    if ( !(_DWORD)v77 )
    {
      v87 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v77, 0x58uLL, 1953710916LL);
      v11 = v87;
      if ( v87 )
      {
        *((_DWORD *)v87 + 8) = 0;
        v87[6] = 0LL;
        v87[3] = (void **)1;
        *((_DWORD *)v87 + 9) = 114;
        *((_DWORD *)v87 + 5) = ~(_DWORD)v87 ^ 1;
        v12 = &DirectComposition::CScaleTransformMarshaler::`vftable';
        goto LABEL_207;
      }
      goto LABEL_208;
    }
    v78 = (unsigned int)(v77 - 1);
    if ( !(_DWORD)v78 )
    {
      v86 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v78, 0x60uLL, 863191876LL);
      v11 = v86;
      if ( v86 )
      {
        *((_DWORD *)v86 + 8) = 0;
        v86[6] = 0LL;
        v86[3] = (void **)1;
        *((_DWORD *)v86 + 9) = 115;
        *((_DWORD *)v86 + 5) = ~(_DWORD)v86 ^ 1;
        v12 = &DirectComposition::CScaleTransform3DMarshaler::`vftable';
        goto LABEL_207;
      }
      goto LABEL_208;
    }
    v79 = (unsigned int)(v78 - 4);
    if ( !(_DWORD)v79 )
    {
      v85 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v79, 0x98uLL, 1702511428LL);
      v11 = v85;
      if ( v85 )
      {
        *((_DWORD *)v85 + 8) = 0;
        v85[6] = 0LL;
        v85[3] = (void **)1;
        *((_DWORD *)v85 + 9) = 119;
        *((_DWORD *)v85 + 5) = ~(_DWORD)v85 ^ 1;
        v12 = &DirectComposition::CSceneMeshMarshaler::`vftable';
        goto LABEL_207;
      }
      goto LABEL_208;
    }
    v80 = (unsigned int)(v79 - 2);
    if ( !(_DWORD)v80 )
    {
      v84 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v80, 0xA8uLL, 1919763268LL);
      v11 = v84;
      if ( v84 )
      {
        *((_DWORD *)v84 + 8) = 0;
        v84[6] = 0LL;
        v84[3] = (void **)1;
        *((_DWORD *)v84 + 9) = 121;
        *((_DWORD *)v84 + 5) = ~(_DWORD)v84 ^ 1;
        v12 = &DirectComposition::CSceneMetallicRoughnessMaterialMarshaler::`vftable';
        goto LABEL_207;
      }
      goto LABEL_208;
    }
    v81 = (unsigned int)(v80 - 1);
    if ( !(_DWORD)v81 )
    {
      v83 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v81, 0x40uLL, 2054832964LL);
      v11 = v83;
      if ( v83 )
      {
        *((_DWORD *)v83 + 8) = 0;
        v83[6] = 0LL;
        v83[3] = (void **)1;
        *((_DWORD *)v83 + 9) = 122;
        *((_DWORD *)v83 + 5) = ~(_DWORD)v83 ^ 1;
        v12 = &DirectComposition::CSceneModelTransformMarshaler::`vftable';
        goto LABEL_207;
      }
      goto LABEL_208;
    }
    if ( (_DWORD)v81 != 1 )
    {
      return 3221225485LL;
    }
    v82 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v81, 0x70uLL, 1954169668LL);
    v11 = v82;
    if ( !v82 )
    {
      goto LABEL_208;
    }
    *((_DWORD *)v82 + 8) = 0;
    v82[6] = 0LL;
    v82[3] = (void **)1;
    *((_DWORD *)v82 + 9) = 123;
    v82[7] = 0LL;
    *((_DWORD *)v82 + 5) = ~(_DWORD)v82 ^ 1;
    v12 = &DirectComposition::CSceneNodeMarshaler::`vftable';
    v11[8] = 0LL;
    v11[9] = 0LL;
    goto LABEL_20;
  }
  if ( (_DWORD)this == 110 )
  {
    v74 = (void ***)Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x58uLL, 1869759300LL);
    v11 = v74;
    if ( v74 )
    {
      *((_DWORD *)v74 + 8) = 0;
      v74[6] = 0LL;
      v74[3] = (void **)1;
      *((_DWORD *)v74 + 9) = 110;
      *((_DWORD *)v74 + 5) = ~(_DWORD)v74 ^ 1;
      v12 = &DirectComposition::CRotateTransformMarshaler::`vftable';
      goto LABEL_207;
    }
    goto LABEL_208;
  }
  v58 = (_DWORD)this - 76;
  if ( !v58 )
  {
    LOBYTE(a3) = 1;
    v73 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1818903364LL, (__int64)a3);
    if ( !v73 )
    {
      goto LABEL_208;
    }
    DirectComposition::CGradientBrushMarshaler::CGradientBrushMarshaler((__int64)v73, 76);
    v68 = &DirectComposition::CLinearGradientBrushMarshaler::`vftable';
    goto LABEL_114;
  }
  v59 = (unsigned int)(v58 - 1);
  if ( !(_DWORD)v59 )
  {
    v72 = Win32AllocPoolWithQuotaZInitImpl(v59, 0x130uLL, 1634485060LL);
    if ( v72 )
    {
      DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v72, 77);
      v12 = &DirectComposition::CLinearTransferEffectMarshaler::`vftable';
      goto LABEL_207;
    }
    goto LABEL_208;
  }
  v60 = v59 - 6;
  if ( !v60 )
  {
    LOBYTE(a3) = 1;
    v71 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1835680580LL, (__int64)a3);
    v11 = v71;
    if ( v71 )
    {
      *((_DWORD *)v71 + 8) = 0;
      v71[6] = 0LL;
      v71[3] = (void **)1;
      *((_DWORD *)v71 + 9) = 83;
      *((_DWORD *)v71 + 5) = ~(_DWORD)v71 ^ 1;
      v12 = &DirectComposition::CMaskBrushMarshaler::`vftable';
      goto LABEL_207;
    }
    goto LABEL_208;
  }
  v61 = v60 - 4;
  if ( !v61 )
  {
    LOBYTE(a3) = 1;
    v70 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1852457796LL, (__int64)a3);
    v11 = v70;
    if ( v70 )
    {
      *((_DWORD *)v70 + 8) = 0;
      v70[6] = 0LL;
      v70[3] = (void **)1;
      *((_DWORD *)v70 + 9) = 87;
      *((_DWORD *)v70 + 5) = ~(_DWORD)v70 ^ 1;
      v12 = &DirectComposition::CNineGridBrushMarshaler::`vftable';
      goto LABEL_207;
    }
    goto LABEL_208;
  }
  v62 = (unsigned int)(v61 - 3);
  if ( (_DWORD)v62 )
  {
    v63 = v62 - 11;
    if ( v63 )
    {
      v64 = (unsigned int)(v63 - 3);
      if ( (_DWORD)v64 )
      {
        if ( (_DWORD)v64 == 3 )
        {
          v65 = (void ***)Win32AllocPoolWithQuotaZInitImpl(v64, 0x58uLL, 1701987140LL);
          v11 = v65;
          if ( v65 )
          {
            *((_DWORD *)v65 + 8) = 0;
            v65[6] = 0LL;
            v65[3] = (void **)1;
            *((_DWORD *)v65 + 9) = 107;
            *((_DWORD *)v65 + 5) = ~(_DWORD)v65 ^ 1;
            v12 = &DirectComposition::CRemoteTextureMarshaler::`vftable';
            goto LABEL_207;
          }
          goto LABEL_208;
        }
        return 3221225485LL;
      }
      v66 = (DirectComposition::CRegionGeometryMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v64, 0x78uLL, 1735541572LL);
      if ( !v66 )
      {
        goto LABEL_208;
      }
      v30 = (void ***)DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(v66);
      goto LABEL_46;
    }
    LOBYTE(a3) = 1;
    v67 = DirectComposition::Memory::AllocateAndClear_0(0x80uLL, 1869235012LL, (__int64)a3);
    if ( !v67 )
    {
      goto LABEL_208;
    }
    DirectComposition::CGradientBrushMarshaler::CGradientBrushMarshaler((__int64)v67, 101);
    v68 = &DirectComposition::CRadialGradientBrushMarshaler::`vftable';
LABEL_114:
    *v11 = v68;
    goto LABEL_209;
  }
  v69 = Win32AllocPoolWithQuotaZInitImpl(v62, 0xB0uLL, 1869628228LL);
  if ( !v69 )
  {
    goto LABEL_208;
  }
  DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v69, 90);
  v18 = &DirectComposition::CPointLightMarshaler::`vftable';
LABEL_27:
  *v11 = v18;
LABEL_209:
  *a2 = v11;
  return v11 == 0LL ? 0xC0000017 : 0;
}
