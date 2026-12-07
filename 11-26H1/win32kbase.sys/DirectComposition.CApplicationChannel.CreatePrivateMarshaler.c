/*
 * XREFs of ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ??0CBaseAnimationMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CBaseExpressionMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CEffectBrushMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CGradientBrushMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CInteractionMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionTracker2Marshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionTrackerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CManipulationTransformMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CMatrixTransform3DMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CMatrixTransformMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CWindowNodeMarshaler@DirectComposition@@QEAA@XZ
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreatePrivateMarshaler(
        DirectComposition::CApplicationChannel *this,
        unsigned int a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  struct DirectComposition::CResourceMarshaler **v3; // r14
  int v6; // esi
  DirectComposition::CCaptureControllerMarshaler *v7; // rax
  void ***v8; // rax
  void ***v9; // r9
  void ***v10; // rax
  void **v11; // rax
  void ***v12; // rax
  void ***v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r9
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  void ***v19; // rax
  void ***v20; // rax
  void ***v21; // rax
  void ***v22; // rax
  void ***v23; // rax
  __int64 v24; // rdi
  PVOID v25; // rax
  __int64 v26; // r8
  void ***v27; // rax
  void ***v28; // rax
  __int64 v29; // r8
  void ***v30; // rax
  void **v31; // rax
  void ***v32; // rax
  void ***v33; // rax
  void ***v34; // rax
  void ***v35; // rax
  void ***v36; // rax
  void ***v37; // rax
  void ***v38; // rax
  unsigned int v39; // eax
  void ***v40; // rax
  PVOID v41; // rax
  __int64 v42; // r8
  void **v43; // r10
  void ***v44; // rax
  DirectComposition::CEffectBrushMarshaler *v45; // rax
  PVOID v46; // rax
  __int64 v47; // r8
  void ***v48; // rax
  void ***v49; // rax
  void ***v50; // rax
  PVOID v51; // rax
  __int64 v52; // r8
  void ***v53; // rax
  DirectComposition::CInteractionTracker2Marshaler *v54; // rax
  DirectComposition::CInteractionTrackerMarshaler *v55; // rax
  DirectComposition::CInteractionMarshaler *v56; // rax
  void ***v57; // rax
  void ***v58; // rax
  void ***v59; // rax
  void ***v60; // rax
  void ***v61; // rax
  PVOID v62; // rax
  __int64 v63; // r8
  DirectComposition::CManipulationTransformMarshaler *v64; // rax
  void ***v65; // rax
  void ***v66; // rax
  void ***v67; // rax
  void ***v68; // rax
  void ***v69; // rax
  PVOID v70; // rax
  __int64 v71; // r8
  DirectComposition::CMatrixTransform3DMarshaler *v72; // rax
  DirectComposition::CMatrixTransformMarshaler *v73; // rax
  void ***v74; // rax
  void ***v75; // rax
  void ***v76; // rax
  void ***v77; // rax
  void ***v78; // rax
  void ***v79; // rax
  void ***v80; // rax
  void ***v81; // rax
  void ***v82; // rax
  void ***v83; // rax
  void ***v84; // rax
  PVOID v85; // rax
  __int64 v86; // r8
  _QWORD *v87; // rax
  void ***v88; // rax
  void ***v89; // rax
  __int64 v90; // r8
  void ***v91; // rax
  void ***v92; // rax
  void ***v93; // rax
  void ***v94; // rax
  void ***v95; // rax
  void ***v96; // rax
  void ***v97; // rax
  void ***v98; // rax
  void ***v99; // rax
  DirectComposition::CWindowNodeMarshaler *v100; // rax
  void ***v101; // rax
  void ***v102; // rax
  void ***v103; // rax
  DirectComposition::CVisualMarshaler *v104; // rax
  void ***v105; // rax
  void ***v107; // [rsp+58h] [rbp+20h] BYREF

  v3 = a3;
  v107 = 0LL;
  v6 = 0;
  if ( a2 > 0x4C )
  {
    if ( a2 > 0x71 )
    {
      if ( a2 > 0x8E )
      {
        switch ( a2 )
        {
          case 0x99u:
            LOBYTE(a3) = 1;
            v105 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1651917636LL, (__int64)a3);
            v9 = v105;
            if ( !v105 )
            {
              goto LABEL_256;
            }
            *((_DWORD *)v105 + 8) = 0;
            v105[6] = 0LL;
            v105[3] = (void **)1;
            *((_DWORD *)v105 + 9) = 153;
            *((_DWORD *)v105 + 5) = ~(_DWORD)v105 ^ 1;
            v11 = &DirectComposition::CViewBoxMarshaler::`vftable';
            goto LABEL_273;
          case 0x9Au:
            LOBYTE(a3) = 1;
            v104 = (DirectComposition::CVisualMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                            0x150uLL,
                                                            1769358148LL,
                                                            (__int64)a3);
            if ( v104 )
            {
              v8 = (void ***)DirectComposition::CVisualMarshaler::CVisualMarshaler(v104);
              goto LABEL_16;
            }
            goto LABEL_17;
          case 0x9Cu:
            LOBYTE(a3) = 1;
            v103 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1920353092LL, (__int64)a3);
            v9 = v103;
            if ( v103 )
            {
              *((_DWORD *)v103 + 8) = 0;
              v103[6] = 0LL;
              v103[3] = (void **)1;
              *((_DWORD *)v103 + 9) = 156;
              *((_DWORD *)v103 + 5) = ~(_DWORD)v103 ^ 1;
              v11 = &DirectComposition::CVisualCaptureMarshaler::`vftable';
              goto LABEL_273;
            }
            goto LABEL_17;
        }
        if ( a2 != 157 )
        {
          switch ( a2 )
          {
            case 0xA0u:
              LOBYTE(a3) = 1;
              v102 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1936474948LL, (__int64)a3);
              v9 = v102;
              if ( v102 )
              {
                *((_DWORD *)v102 + 8) = 0;
                v102[6] = 0LL;
                v102[3] = (void **)1;
                *((_DWORD *)v102 + 9) = 160;
                *((_DWORD *)v102 + 5) = ~(_DWORD)v102 ^ 1;
                v11 = &DirectComposition::CVisualSurfaceMarshaler::`vftable';
                goto LABEL_273;
              }
              break;
            case 0xA1u:
              LOBYTE(a3) = 1;
              v101 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 2003452740LL, (__int64)a3);
              v9 = v101;
              if ( v101 )
              {
                *((_DWORD *)v101 + 8) = 0;
                v101[6] = 0LL;
                v101[3] = (void **)1;
                *((_DWORD *)v101 + 9) = 161;
                *((_DWORD *)v101 + 5) = ~(_DWORD)v101 ^ 1;
                v11 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
                goto LABEL_273;
              }
              break;
            case 0xA2u:
              LOBYTE(a3) = 1;
              v100 = (DirectComposition::CWindowNodeMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                  0x208uLL,
                                                                  1853309764LL,
                                                                  (__int64)a3);
              if ( v100 )
              {
                v8 = (void ***)DirectComposition::CWindowNodeMarshaler::CWindowNodeMarshaler(v100);
                goto LABEL_16;
              }
              break;
            case 0xA3u:
              LOBYTE(a3) = 1;
              v99 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1937326916LL, (__int64)a3);
              v9 = v99;
              if ( v99 )
              {
                *((_DWORD *)v99 + 8) = 0;
                v99[6] = 0LL;
                v99[3] = (void **)1;
                *((_DWORD *)v99 + 9) = 163;
                *((_DWORD *)v99 + 5) = ~(_DWORD)v99 ^ 1;
                v11 = &DirectComposition::CYCbCrSurfaceMarshaler::`vftable';
                goto LABEL_273;
              }
              break;
            default:
              goto LABEL_255;
          }
          goto LABEL_17;
        }
        goto LABEL_133;
      }
      switch ( a2 )
      {
        case 0x8Eu:
          LOBYTE(a3) = 1;
          v98 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1936343876LL, (__int64)a3);
          v9 = v98;
          if ( v98 )
          {
            *((_DWORD *)v98 + 8) = 0;
            v98[6] = 0LL;
            v98[3] = (void **)1;
            *((_DWORD *)v98 + 9) = 142;
            *((_DWORD *)v98 + 5) = ~(_DWORD)v98 ^ 1;
            v11 = &DirectComposition::CSurfaceBrushMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        case 0x78u:
          LOBYTE(a3) = 1;
          v97 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1752843076LL, (__int64)a3);
          v9 = v97;
          if ( v97 )
          {
            *((_DWORD *)v97 + 8) = 0;
            v97[6] = 0LL;
            v97[3] = (void **)1;
            *((_DWORD *)v97 + 9) = 120;
            *((_DWORD *)v97 + 5) = ~(_DWORD)v97 ^ 1;
            v11 = &DirectComposition::CSceneMeshRendererComponentMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        case 0x7Fu:
          LOBYTE(a3) = 1;
          v96 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1852654404LL, (__int64)a3);
          v9 = v96;
          if ( v96 )
          {
            *((_DWORD *)v96 + 8) = 0;
            v96[6] = 0LL;
            v96[3] = (void **)1;
            *((_DWORD *)v96 + 9) = 127;
            *((_DWORD *)v96 + 5) = ~(_DWORD)v96 ^ 1;
            v11 = &DirectComposition::CSceneSurfaceMaterialInputMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        case 0x82u:
          LOBYTE(a3) = 1;
          v95 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x178uLL, 1752384324LL, (__int64)a3);
          v9 = v95;
          if ( v95 )
          {
            *((_DWORD *)v95 + 8) = 0;
            v95[6] = 0LL;
            v95[3] = (void **)1;
            *((_DWORD *)v95 + 9) = 130;
            *((_DWORD *)v95 + 82) = 0;
            *((_DWORD *)v95 + 5) = ~(_DWORD)v95 ^ 1;
            *v95 = &DirectComposition::CShapeVisualMarshaler::`vftable';
            v95[43] = 0LL;
            v95[44] = 0LL;
            v95[45] = 0LL;
            *((_DWORD *)v95 + 92) = 0;
            goto LABEL_257;
          }
          goto LABEL_17;
        case 0x83u:
          LOBYTE(a3) = 1;
          v94 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1936933700LL, (__int64)a3);
          v9 = v94;
          if ( v94 )
          {
            *((_DWORD *)v94 + 8) = 0;
            v94[6] = 0LL;
            v94[3] = (void **)1;
            *((_DWORD *)v94 + 9) = 131;
            *((_DWORD *)v94 + 5) = ~(_DWORD)v94 ^ 1;
            v11 = &DirectComposition::CSharedSectionMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        case 0x85u:
          LOBYTE(a3) = 1;
          v93 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1736065860LL, (__int64)a3);
          v9 = v93;
          if ( v93 )
          {
            *((_DWORD *)v93 + 8) = 0;
            v93[6] = 0LL;
            v93[3] = (void **)1;
            *((_DWORD *)v93 + 9) = 133;
            *((_DWORD *)v93 + 5) = ~(_DWORD)v93 ^ 1;
            v11 = &DirectComposition::CSharedSectionWrapperMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        case 0x87u:
          LOBYTE(a3) = 1;
          v92 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x90uLL, 1634943812LL, (__int64)a3);
          v9 = v92;
          if ( v92 )
          {
            *((_DWORD *)v92 + 8) = 0;
            v92[6] = 0LL;
            v92[3] = (void **)1;
            *((_DWORD *)v92 + 9) = 135;
            *((_DWORD *)v92 + 5) = ~(_DWORD)v92 ^ 1;
            v11 = &DirectComposition::CSnapshotMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
      }
      if ( a2 != 136 )
      {
        if ( a2 == 138 )
        {
          LOBYTE(a3) = 1;
          v89 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1936671556LL, (__int64)a3);
          v9 = v89;
          if ( v89 )
          {
            *((_DWORD *)v89 + 8) = 0;
            v89[6] = 0LL;
            v89[3] = (void **)1;
            *((_DWORD *)v89 + 9) = 138;
            *((_DWORD *)v89 + 5) = ~(_DWORD)v89 ^ 1;
            v11 = &DirectComposition::CSpriteShapeMarshaler::`vftable';
            goto LABEL_273;
          }
        }
        else
        {
          if ( a2 != 139 )
          {
            goto LABEL_255;
          }
          LOBYTE(a3) = 1;
          v88 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x168uLL, 1987265348LL, (__int64)a3);
          v9 = v88;
          if ( v88 )
          {
            *((_DWORD *)v88 + 8) = 0;
            v88[6] = 0LL;
            v88[3] = (void **)1;
            *((_DWORD *)v88 + 9) = 139;
            *((_DWORD *)v88 + 82) = 0;
            *((_DWORD *)v88 + 5) = ~(_DWORD)v88 ^ 1;
            *v88 = &DirectComposition::CSpriteVisualMarshaler::`vftable';
            *((_DWORD *)v88 + 88) = 0;
            goto LABEL_257;
          }
        }
        goto LABEL_17;
      }
      if ( (unsigned int)Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v90) = 1;
        v91 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1969439556LL, v90);
        v9 = v91;
        if ( v91 )
        {
          *((_DWORD *)v91 + 8) = 0;
          v91[6] = 0LL;
          v91[3] = (void **)1;
          *((_DWORD *)v91 + 9) = 136;
          *((_DWORD *)v91 + 5) = ~(_DWORD)v91 ^ 1;
          v11 = &DirectComposition::CSoftwareCursorScopeMarshaler::`vftable';
          goto LABEL_273;
        }
        goto LABEL_17;
      }
      return (unsigned int)-1073741811;
    }
    if ( a2 == 113 )
    {
      LOBYTE(a3) = 1;
      v87 = DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1819493188LL, (__int64)a3);
      if ( v87 )
      {
        DirectComposition::CBaseAnimationMarshaler::CBaseAnimationMarshaler(v87, 113);
        v15[2] = &DirectComposition::CScalarMarshaler::`vftable'{for `DirectComposition::CResourceMarshaler'};
        *v15 = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CBaseAnimation'};
LABEL_28:
        v9 = (void ***)(v15 + 2);
        goto LABEL_257;
      }
      return (unsigned int)-1073741801;
    }
    if ( a2 > 0x5C )
    {
      if ( a2 <= 0x64 )
      {
        switch ( a2 )
        {
          case 'd':
            LOBYTE(a3) = 1;
            v80 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 2021278532LL, (__int64)a3);
            v9 = v80;
            if ( v80 )
            {
              *((_DWORD *)v80 + 8) = 0;
              v80[6] = 0LL;
              v80[3] = (void **)1;
              *((_DWORD *)v80 + 9) = 100;
              *((_DWORD *)v80 + 5) = ~(_DWORD)v80 ^ 1;
              v11 = &DirectComposition::CProxyGeometryClipMarshaler::`vftable';
              goto LABEL_273;
            }
            break;
          case ']':
            LOBYTE(a3) = 1;
            v79 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0xD8uLL, 1735410500LL, (__int64)a3);
            v9 = v79;
            if ( v79 )
            {
              *((_DWORD *)v79 + 8) = 0;
              v79[6] = 0LL;
              v79[3] = (void **)1;
              *((_DWORD *)v79 + 9) = 93;
              v79[10] = 0LL;
              *((_DWORD *)v79 + 5) = ~(_DWORD)v79 ^ 1;
              *v79 = &DirectComposition::CPrimitiveGroupMarshaler::`vftable';
              v79[11] = 0LL;
              v79[12] = 0LL;
              v79[13] = 0LL;
              v79[14] = 0LL;
              v79[15] = 0LL;
              goto LABEL_257;
            }
            break;
          case '_':
            LOBYTE(a3) = 1;
            v78 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1668956996LL, (__int64)a3);
            v9 = v78;
            if ( v78 )
            {
              *((_DWORD *)v78 + 8) = 0;
              v78[6] = 0LL;
              v78[3] = (void **)1;
              *((_DWORD *)v78 + 9) = 95;
              *((_DWORD *)v78 + 5) = ~(_DWORD)v78 ^ 1;
              v11 = &DirectComposition::CProjectedShadowCasterMarshaler::`vftable';
              goto LABEL_273;
            }
            break;
          case '`':
            LOBYTE(a3) = 1;
            v77 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1920615236LL, (__int64)a3);
            v9 = v77;
            if ( v77 )
            {
              *((_DWORD *)v77 + 8) = 0;
              v77[6] = 0LL;
              v77[3] = (void **)1;
              *((_DWORD *)v77 + 9) = 96;
              *((_DWORD *)v77 + 5) = ~(_DWORD)v77 ^ 1;
              v11 = &DirectComposition::CProjectedShadowReceiverMarshaler::`vftable';
              goto LABEL_273;
            }
            break;
          case 'a':
            LOBYTE(a3) = 1;
            v76 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1937392452LL, (__int64)a3);
            v9 = v76;
            if ( v76 )
            {
              *((_DWORD *)v76 + 8) = 0;
              v76[6] = 0LL;
              v76[3] = (void **)1;
              *((_DWORD *)v76 + 9) = 97;
              v76[9] = 0LL;
              *((_DWORD *)v76 + 5) = ~(_DWORD)v76 ^ 1;
              *v76 = &DirectComposition::CProjectedShadowSceneMarshaler::`vftable';
              v76[10] = 0LL;
              v76[11] = 0LL;
              v76[12] = 0LL;
              v76[13] = 0LL;
              v76[14] = 0LL;
              goto LABEL_257;
            }
            break;
          case 'c':
            LOBYTE(a3) = 1;
            v75 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1651524420LL, (__int64)a3);
            v9 = v75;
            if ( v75 )
            {
              *((_DWORD *)v75 + 8) = 0;
              v75[6] = 0LL;
              v75[3] = (void **)1;
              *((_DWORD *)v75 + 9) = 99;
              v75[9] = 0LL;
              *((_DWORD *)v75 + 5) = ~(_DWORD)v75 ^ 1;
              *v75 = &DirectComposition::CPropertySetMarshaler::`vftable';
              v75[10] = 0LL;
              v75[11] = 0LL;
              v75[12] = 0LL;
              goto LABEL_257;
            }
            break;
          default:
            goto LABEL_255;
        }
        goto LABEL_17;
      }
      if ( a2 != 101 )
      {
        switch ( a2 )
        {
          case 'f':
            LOBYTE(a3) = 1;
            v84 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1668432708LL, (__int64)a3);
            v9 = v84;
            if ( v84 )
            {
              *((_DWORD *)v84 + 8) = 0;
              v84[6] = 0LL;
              v84[3] = (void **)1;
              *((_DWORD *)v84 + 9) = 102;
              *((_DWORD *)v84 + 5) = ~(_DWORD)v84 ^ 1;
              v11 = &DirectComposition::CRectangleClipMarshaler::`vftable';
              goto LABEL_273;
            }
            break;
          case 'g':
            LOBYTE(a3) = 1;
            v83 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x160uLL, 1987199812LL, (__int64)a3);
            v9 = v83;
            if ( v83 )
            {
              *((_DWORD *)v83 + 8) = 0;
              v83[6] = 0LL;
              v83[3] = (void **)1;
              *((_DWORD *)v83 + 9) = 103;
              *((_DWORD *)v83 + 82) = 0;
              *((_DWORD *)v83 + 5) = ~(_DWORD)v83 ^ 1;
              v11 = &DirectComposition::CRedirectVisualMarshaler::`vftable';
              goto LABEL_273;
            }
            break;
          case 'i':
            LOBYTE(a3) = 1;
            v82 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1835287364LL, (__int64)a3);
            v9 = v82;
            if ( v82 )
            {
              *((_DWORD *)v82 + 8) = 0;
              v82[6] = 0LL;
              v82[3] = (void **)1;
              *((_DWORD *)v82 + 9) = 105;
              *((_DWORD *)v82 + 5) = ~(_DWORD)v82 ^ 1;
              v11 = &DirectComposition::CRemoteAppRenderTargetMarshaler::`vftable';
              goto LABEL_273;
            }
            break;
          case 'j':
            LOBYTE(a3) = 1;
            v81 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1885619012LL, (__int64)a3);
            v9 = v81;
            if ( v81 )
            {
              *((_DWORD *)v81 + 8) = 0;
              v81[6] = 0LL;
              v81[3] = (void **)1;
              *((_DWORD *)v81 + 9) = 106;
              *((_DWORD *)v81 + 5) = ~(_DWORD)v81 ^ 1;
              v11 = &DirectComposition::CRemoteRenderTargetMarshaler::`vftable';
              goto LABEL_273;
            }
            break;
          default:
            goto LABEL_255;
        }
        goto LABEL_17;
      }
      LOBYTE(a3) = 1;
      v85 = DirectComposition::Memory::AllocateAndClear_0(0x80uLL, 1869235012LL, (__int64)a3);
      if ( !v85 )
      {
        goto LABEL_17;
      }
      DirectComposition::CGradientBrushMarshaler::CGradientBrushMarshaler((__int64)v85, 101, v86, (__int64)v85);
      v43 = &DirectComposition::CRadialGradientBrushMarshaler::`vftable';
    }
    else
    {
      if ( a2 == 92 )
      {
        LOBYTE(a3) = 1;
        v74 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1668301636LL, (__int64)a3);
        v9 = v74;
        if ( v74 )
        {
          *((_DWORD *)v74 + 8) = 0;
          v74[6] = 0LL;
          v74[3] = (void **)1;
          *((_DWORD *)v74 + 9) = 92;
          *((_DWORD *)v74 + 5) = ~(_DWORD)v74 ^ 1;
          v11 = &DirectComposition::CPrimitiveColorMarshaler::`vftable';
          goto LABEL_273;
        }
        goto LABEL_17;
      }
      if ( a2 <= 0x53 )
      {
        if ( a2 == 83 )
        {
          LOBYTE(a3) = 1;
          v67 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1835680580LL, (__int64)a3);
          v9 = v67;
          if ( v67 )
          {
            *((_DWORD *)v67 + 8) = 0;
            v67[6] = 0LL;
            v67[3] = (void **)1;
            *((_DWORD *)v67 + 9) = 83;
            *((_DWORD *)v67 + 5) = ~(_DWORD)v67 ^ 1;
            v11 = &DirectComposition::CMaskBrushMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        }
        if ( a2 == 78 )
        {
          LOBYTE(a3) = 1;
          v66 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1735148356LL, (__int64)a3);
          v9 = v66;
          if ( v66 )
          {
            *((_DWORD *)v66 + 8) = 0;
            v66[6] = 0LL;
            v66[3] = (void **)1;
            *((_DWORD *)v66 + 9) = 78;
            *((_DWORD *)v66 + 5) = ~(_DWORD)v66 ^ 1;
            v11 = &DirectComposition::CLineGeometryMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        }
        if ( a2 != 79 && a2 != 80 )
        {
          if ( a2 == 81 )
          {
            LOBYTE(a3) = 1;
            v65 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x120uLL, 1768768324LL, (__int64)a3);
            v9 = v65;
            if ( v65 )
            {
              *((_DWORD *)v65 + 8) = 0;
              v65[6] = 0LL;
              v65[3] = (void **)1;
              *((_DWORD *)v65 + 9) = 81;
              v65[16] = 0LL;
              *((_DWORD *)v65 + 5) = ~(_DWORD)v65 ^ 1;
              *v65 = &DirectComposition::CManipulationMarshaler::`vftable';
              v65[17] = 0LL;
              goto LABEL_257;
            }
          }
          else
          {
            if ( a2 != 82 )
            {
              goto LABEL_255;
            }
            LOBYTE(a3) = 1;
            v64 = (DirectComposition::CManipulationTransformMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                          0x80uLL,
                                                                          1634550596LL,
                                                                          (__int64)a3);
            if ( v64 )
            {
              v8 = (void ***)DirectComposition::CManipulationTransformMarshaler::CManipulationTransformMarshaler(v64);
              goto LABEL_16;
            }
          }
          goto LABEL_17;
        }
        goto LABEL_133;
      }
      if ( a2 == 84 )
      {
        LOBYTE(a3) = 1;
        v73 = (DirectComposition::CMatrixTransformMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                0x60uLL,
                                                                1953317700LL,
                                                                (__int64)a3);
        if ( v73 )
        {
          v8 = (void ***)DirectComposition::CMatrixTransformMarshaler::CMatrixTransformMarshaler(v73);
          goto LABEL_16;
        }
        goto LABEL_17;
      }
      if ( a2 == 85 )
      {
        LOBYTE(a3) = 1;
        v72 = (DirectComposition::CMatrixTransform3DMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                  0x88uLL,
                                                                  862798660LL,
                                                                  (__int64)a3);
        if ( v72 )
        {
          v8 = (void ***)DirectComposition::CMatrixTransform3DMarshaler::CMatrixTransform3DMarshaler(v72);
          goto LABEL_16;
        }
        goto LABEL_17;
      }
      if ( a2 != 86 )
      {
        if ( a2 == 87 )
        {
          LOBYTE(a3) = 1;
          v69 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1852457796LL, (__int64)a3);
          v9 = v69;
          if ( v69 )
          {
            *((_DWORD *)v69 + 8) = 0;
            v69[6] = 0LL;
            v69[3] = (void **)1;
            *((_DWORD *)v69 + 9) = 87;
            *((_DWORD *)v69 + 5) = ~(_DWORD)v69 ^ 1;
            v11 = &DirectComposition::CNineGridBrushMarshaler::`vftable';
            goto LABEL_273;
          }
        }
        else
        {
          if ( a2 != 89 )
          {
            goto LABEL_255;
          }
          LOBYTE(a3) = 1;
          v68 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 2037400388LL, (__int64)a3);
          v9 = v68;
          if ( v68 )
          {
            *((_DWORD *)v68 + 8) = 0;
            v68[6] = 0LL;
            v68[3] = (void **)1;
            *((_DWORD *)v68 + 9) = 89;
            *((_DWORD *)v68 + 5) = ~(_DWORD)v68 ^ 1;
            v11 = &DirectComposition::CPathGeometryMarshaler::`vftable';
            goto LABEL_273;
          }
        }
        goto LABEL_17;
      }
      LOBYTE(a3) = 1;
      v70 = DirectComposition::Memory::AllocateAndClear_0(0xD0uLL, 1634616132LL, (__int64)a3);
      if ( !v70 )
      {
        goto LABEL_17;
      }
      DirectComposition::CBaseExpressionMarshaler::CBaseExpressionMarshaler((__int64)v70, 86, v71, (__int64)v70);
      v43 = &DirectComposition::CNaturalAnimationMarshaler::`vftable';
    }
    goto LABEL_93;
  }
  if ( a2 == 76 )
  {
    LOBYTE(a3) = 1;
    v62 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1818903364LL, (__int64)a3);
    if ( !v62 )
    {
      goto LABEL_17;
    }
    DirectComposition::CGradientBrushMarshaler::CGradientBrushMarshaler((__int64)v62, 76, v63, (__int64)v62);
    v43 = &DirectComposition::CLinearGradientBrushMarshaler::`vftable';
    goto LABEL_93;
  }
  if ( a2 > 0x2C )
  {
    if ( a2 > 0x3F )
    {
      if ( a2 <= 0x46 )
      {
        switch ( a2 )
        {
          case 'F':
            LOBYTE(a3) = 1;
            v57 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x168uLL, 1986806596LL, (__int64)a3);
            v9 = v57;
            if ( v57 )
            {
              *((_DWORD *)v57 + 8) = 0;
              v57[6] = 0LL;
              v57[3] = (void **)1;
              *((_DWORD *)v57 + 9) = 70;
              *((_DWORD *)v57 + 82) = 0;
              *((_DWORD *)v57 + 5) = ~(_DWORD)v57 ^ 1;
              *v57 = &DirectComposition::CLayerVisualMarshaler::`vftable';
              *((_DWORD *)v57 + 89) = 0;
              goto LABEL_257;
            }
            break;
          case '@':
            LOBYTE(a3) = 1;
            v56 = (DirectComposition::CInteractionMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                0x150uLL,
                                                                1869169476LL,
                                                                (__int64)a3);
            if ( v56 )
            {
              v8 = (void ***)DirectComposition::CInteractionMarshaler::CInteractionMarshaler(v56);
              goto LABEL_16;
            }
            break;
          case 'A':
            LOBYTE(a3) = 1;
            v55 = (DirectComposition::CInteractionTrackerMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                       0x1B0uLL,
                                                                       1919501124LL,
                                                                       (__int64)a3);
            if ( v55 )
            {
              v8 = (void ***)DirectComposition::CInteractionTrackerMarshaler::CInteractionTrackerMarshaler(v55);
              goto LABEL_16;
            }
            break;
          case 'B':
            LOBYTE(a3) = 1;
            v54 = (DirectComposition::CInteractionTracker2Marshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                        0x238uLL,
                                                                        1885946692LL,
                                                                        (__int64)a3);
            if ( v54 )
            {
              v8 = (void ***)DirectComposition::CInteractionTracker2Marshaler::CInteractionTracker2Marshaler(v54);
              goto LABEL_16;
            }
            break;
          case 'D':
            LOBYTE(a3) = 1;
            v53 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1936278340LL, (__int64)a3);
            v9 = v53;
            if ( v53 )
            {
              *((_DWORD *)v53 + 8) = 0;
              v53[6] = 0LL;
              v53[3] = (void **)1;
              *((_DWORD *)v53 + 9) = 68;
              *((_BYTE *)v53 + 80) = 1;
              *((_DWORD *)v53 + 5) = ~(_DWORD)v53 ^ 1;
              *v53 = &DirectComposition::CInteractionTrackerBindingManagerMarshaler::`vftable';
              v53[13] = (void **)24;
              goto LABEL_257;
            }
            break;
          case 'E':
            LOBYTE(a3) = 1;
            v51 = DirectComposition::Memory::AllocateAndClear_0(0x148uLL, 1718305604LL, (__int64)a3);
            if ( v51 )
            {
              DirectComposition::CBaseExpressionMarshaler::CBaseExpressionMarshaler((__int64)v51, 69, v52, (__int64)v51);
              *v9 = &DirectComposition::CKeyframeAnimationMarshaler::`vftable';
              v9[19] = 0LL;
              v9[20] = 0LL;
              v9[21] = 0LL;
              *((_DWORD *)v9 + 70) = 1065353216;
              *((_DWORD *)v9 + 71) = 1065353216;
              goto LABEL_257;
            }
            break;
          default:
            goto LABEL_255;
        }
        goto LABEL_17;
      }
      if ( a2 == 71 )
      {
        LOBYTE(a3) = 1;
        v61 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x40uLL, 1952531268LL, (__int64)a3);
        v9 = v61;
        if ( v61 )
        {
          *((_DWORD *)v61 + 8) = 0;
          v61[6] = 0LL;
          v61[3] = (void **)1;
          *((_DWORD *)v61 + 9) = 71;
          *((_DWORD *)v61 + 5) = ~(_DWORD)v61 ^ 1;
          v11 = &DirectComposition::CLegacyAnimationTriggerMarshaler::`vftable';
          goto LABEL_273;
        }
        goto LABEL_17;
      }
      if ( a2 == 72 )
      {
        LOBYTE(a3) = 1;
        v60 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1801732932LL, (__int64)a3);
        v9 = v60;
        if ( v60 )
        {
          *((_DWORD *)v60 + 8) = 0;
          v60[6] = 0LL;
          v60[3] = (void **)1;
          *((_DWORD *)v60 + 9) = 72;
          *((_DWORD *)v60 + 5) = ~(_DWORD)v60 ^ 1;
          v11 = &DirectComposition::CLegacyRenderTargetMarshaler::`vftable';
          goto LABEL_273;
        }
        goto LABEL_17;
      }
      v39 = a2 - 73;
      if ( a2 == 73 )
      {
        LOBYTE(a3) = 1;
        v59 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1784955716LL, (__int64)a3);
        v9 = v59;
        if ( v59 )
        {
          *((_DWORD *)v59 + 8) = 0;
          v59[6] = 0LL;
          v59[3] = (void **)1;
          *((_DWORD *)v59 + 9) = 73;
          *((_DWORD *)v59 + 5) = ~(_DWORD)v59 ^ 1;
          v11 = &DirectComposition::CLegacyStereoRenderTargetMarshaler::`vftable';
          goto LABEL_273;
        }
        goto LABEL_17;
      }
      goto LABEL_132;
    }
    if ( a2 == 63 )
    {
      LOBYTE(a3) = 1;
      v50 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1802060612LL, (__int64)a3);
      v9 = v50;
      if ( v50 )
      {
        *((_DWORD *)v50 + 8) = 0;
        v50[6] = 0LL;
        v50[3] = (void **)1;
        *((_DWORD *)v50 + 9) = 63;
        *((_BYTE *)v50 + 120) = 1;
        *((_DWORD *)v50 + 5) = ~(_DWORD)v50 ^ 1;
        *v50 = &DirectComposition::CInkMarshaler::`vftable';
        v50[18] = (void **)36;
        goto LABEL_257;
      }
      goto LABEL_17;
    }
    if ( a2 > 0x38 )
    {
      switch ( a2 )
      {
        case '9':
          LOBYTE(a3) = 1;
          v49 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1986478916LL, (__int64)a3);
          v9 = v49;
          if ( v49 )
          {
            *((_DWORD *)v49 + 8) = 0;
            v49[6] = 0LL;
            v49[3] = (void **)1;
            *((_DWORD *)v49 + 9) = 57;
            *((_DWORD *)v49 + 5) = ~(_DWORD)v49 ^ 1;
            v11 = &DirectComposition::CGlobalDCompVisualMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        case ';':
          LOBYTE(a3) = 1;
          v48 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1885881156LL, (__int64)a3);
          v9 = v48;
          if ( v48 )
          {
            *((_DWORD *)v48 + 8) = 0;
            v48[6] = 0LL;
            v48[3] = (void **)1;
            *((_DWORD *)v48 + 9) = 59;
            *((_DWORD *)v48 + 5) = ~(_DWORD)v48 ^ 1;
            v11 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
        case '=':
          goto LABEL_133;
      }
      if ( a2 != 62 )
      {
        goto LABEL_255;
      }
      LOBYTE(a3) = 1;
      v46 = DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1634288452LL, (__int64)a3);
      if ( !v46 )
      {
        goto LABEL_17;
      }
      DirectComposition::CBaseExpressionMarshaler::CBaseExpressionMarshaler((__int64)v46, 62, v47, (__int64)v46);
      v43 = &DirectComposition::CInjectionAnimationMarshaler::`vftable';
    }
    else
    {
      switch ( a2 )
      {
        case '8':
          goto LABEL_133;
        case '.':
          LOBYTE(a3) = 1;
          v45 = (DirectComposition::CEffectBrushMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                              0x80uLL,
                                                              1701462852LL,
                                                              (__int64)a3);
          if ( v45 )
          {
            v8 = (void ***)DirectComposition::CEffectBrushMarshaler::CEffectBrushMarshaler(v45);
            goto LABEL_16;
          }
          goto LABEL_17;
        case '0':
          LOBYTE(a3) = 1;
          v44 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 2036679492LL, (__int64)a3);
          v9 = v44;
          if ( v44 )
          {
            *((_DWORD *)v44 + 8) = 0;
            v44[6] = 0LL;
            v44[3] = (void **)1;
            *((_DWORD *)v44 + 9) = 48;
            *((_DWORD *)v44 + 5) = ~(_DWORD)v44 ^ 1;
            v11 = &DirectComposition::CEllipseGeometryMarshaler::`vftable';
            goto LABEL_273;
          }
          goto LABEL_17;
      }
      if ( a2 != 49 )
      {
        v39 = a2 - 54;
        if ( a2 == 54 )
        {
          LOBYTE(a3) = 1;
          v40 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0xF0uLL, 1768375108LL, (__int64)a3);
          v9 = v40;
          if ( v40 )
          {
            *((_DWORD *)v40 + 8) = 0;
            v40[6] = 0LL;
            v40[3] = (void **)1;
            *((_DWORD *)v40 + 9) = 54;
            *((_BYTE *)v40 + 64) = 1;
            *((_DWORD *)v40 + 5) = ~(_DWORD)v40 ^ 1;
            *v40 = &DirectComposition::CGenericInkMarshaler::`vftable';
            v40[11] = (void **)1;
            *((_BYTE *)v40 + 104) = 1;
            v40[16] = (void **)1;
            *((_BYTE *)v40 + 180) = 0;
            goto LABEL_257;
          }
          goto LABEL_17;
        }
LABEL_132:
        if ( v39 != 1 )
        {
          goto LABEL_255;
        }
        goto LABEL_133;
      }
      LOBYTE(a3) = 1;
      v41 = DirectComposition::Memory::AllocateAndClear_0(0xD0uLL, 2019902276LL, (__int64)a3);
      if ( !v41 )
      {
        goto LABEL_17;
      }
      DirectComposition::CBaseExpressionMarshaler::CBaseExpressionMarshaler((__int64)v41, 49, v42, (__int64)v41);
      v43 = &DirectComposition::CExpressionMarshaler::`vftable';
    }
LABEL_93:
    *v9 = v43;
    goto LABEL_257;
  }
  if ( a2 == 44 )
  {
    LOBYTE(a3) = 1;
    v38 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1935950660LL, (__int64)a3);
    v9 = v38;
    if ( v38 )
    {
      *((_DWORD *)v38 + 8) = 0;
      v38[6] = 0LL;
      v38[3] = (void **)1;
      *((_DWORD *)v38 + 9) = 44;
      *((_DWORD *)v38 + 5) = ~(_DWORD)v38 ^ 1;
      v11 = &DirectComposition::CDropShadowMarshaler::`vftable';
      goto LABEL_273;
    }
    goto LABEL_17;
  }
  if ( a2 > 0x18 )
  {
    if ( a2 > 0x22 )
    {
      switch ( a2 )
      {
        case '$':
          LOBYTE(a3) = 1;
          v37 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1718829892LL, (__int64)a3);
          v9 = v37;
          if ( v37 )
          {
            *((_DWORD *)v37 + 8) = 0;
            v37[6] = 0LL;
            v37[3] = (void **)1;
            *((_DWORD *)v37 + 9) = 36;
            *((_DWORD *)v37 + 5) = ~(_DWORD)v37 ^ 1;
            v11 = &DirectComposition::CCrossContainerGuestReadWriteSharedSectionMarshaler::`vftable';
            goto LABEL_273;
          }
          break;
        case '%':
          LOBYTE(a3) = 1;
          v36 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1735607108LL, (__int64)a3);
          v9 = v36;
          if ( v36 )
          {
            *((_DWORD *)v36 + 8) = 0;
            v36[6] = 0LL;
            v36[3] = (void **)1;
            *((_DWORD *)v36 + 9) = 131;
            *((_DWORD *)v36 + 5) = ~(_DWORD)v36 ^ 1;
            v11 = &DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler::`vftable';
            goto LABEL_273;
          }
          break;
        case '\'':
          LOBYTE(a3) = 1;
          v35 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1920156484LL, (__int64)a3);
          v9 = v35;
          if ( v35 )
          {
            *((_DWORD *)v35 + 8) = 0;
            v35[6] = 0LL;
            v35[3] = (void **)1;
            *((_DWORD *)v35 + 9) = 39;
            *((_DWORD *)v35 + 5) = ~(_DWORD)v35 ^ 1;
            v11 = &DirectComposition::CDataSourceReaderMarshaler::`vftable';
            goto LABEL_273;
          }
          break;
        case '(':
          LOBYTE(a3) = 1;
          v34 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0xB0uLL, 1684292420LL, (__int64)a3);
          v9 = v34;
          if ( v34 )
          {
            *((_DWORD *)v34 + 8) = 0;
            v34[6] = 0LL;
            v34[3] = (void **)1;
            *((_DWORD *)v34 + 9) = 40;
            *((_DWORD *)v34 + 5) = ~(_DWORD)v34 ^ 1;
            v11 = &DirectComposition::CDDisplayRenderTargetMarshaler::`vftable';
            goto LABEL_273;
          }
          break;
        default:
          goto LABEL_255;
      }
      goto LABEL_17;
    }
    if ( a2 == 34 )
    {
      LOBYTE(a3) = 1;
      v33 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1668236100LL, (__int64)a3);
      v9 = v33;
      if ( !v33 )
      {
        goto LABEL_17;
      }
      *((_DWORD *)v33 + 8) = 0;
      v33[6] = 0LL;
      v33[3] = (void **)1;
      *((_DWORD *)v33 + 9) = 34;
      *((_DWORD *)v33 + 5) = ~(_DWORD)v33 ^ 1;
      v31 = &DirectComposition::CContainerShapeMarshaler::`vftable';
      goto LABEL_61;
    }
    if ( a2 == 25 )
    {
      LOBYTE(a3) = 1;
      v32 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0xD8uLL, 1868776260LL, (__int64)a3);
      v9 = v32;
      if ( v32 )
      {
        *((_DWORD *)v32 + 8) = 0;
        v32[6] = 0LL;
        v32[3] = (void **)1;
        *((_DWORD *)v32 + 9) = 25;
        *((_DWORD *)v32 + 5) = ~(_DWORD)v32 ^ 1;
        v11 = &DirectComposition::CComponentTransform3DMarshaler::`vftable';
        goto LABEL_273;
      }
      goto LABEL_17;
    }
    if ( a2 != 28 )
    {
      if ( a2 == 29 )
      {
        LOBYTE(a3) = 1;
        v28 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1835877188LL, (__int64)a3);
        v9 = v28;
        if ( v28 )
        {
          *((_DWORD *)v28 + 8) = 0;
          v28[6] = 0LL;
          v28[3] = (void **)1;
          *((_DWORD *)v28 + 9) = 29;
          *((_DWORD *)v28 + 5) = ~(_DWORD)v28 ^ 1;
          v11 = &DirectComposition::CCompositionMipmapSurfaceMarshaler::`vftable';
          goto LABEL_273;
        }
      }
      else
      {
        v24 = 2LL;
        if ( a2 == 31 )
        {
          LOBYTE(a3) = 1;
          v27 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1650672452LL, (__int64)a3);
          v9 = v27;
          if ( v27 )
          {
            *((_DWORD *)v27 + 8) = 0;
            v27[6] = 0LL;
            v27[3] = (void **)1;
            *((_DWORD *)v27 + 9) = 31;
            *((_DWORD *)v27 + 5) = ~(_DWORD)v27 ^ 1;
            *v27 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
            do
            {
              *v27 = &DirectComposition::CCompositionSurfaceBitmapMarshaler::`vftable';
              --v24;
            }
            while ( v24 );
LABEL_257:
            if ( v9 )
            {
              *v3 = (struct DirectComposition::CResourceMarshaler *)v9;
              return (unsigned int)v6;
            }
            return (unsigned int)-1073741801;
          }
        }
        else
        {
          if ( a2 != 33 )
          {
            goto LABEL_255;
          }
          LOBYTE(a3) = 1;
          v25 = DirectComposition::Memory::AllocateAndClear_0(0xC8uLL, 1633895236LL, (__int64)a3);
          if ( v25 )
          {
            DirectComposition::CBaseExpressionMarshaler::CBaseExpressionMarshaler((__int64)v25, 33, v26, (__int64)v25);
            *v9 = &DirectComposition::CConditionalExpressionMarshaler::`vftable';
            v9[17] = 0LL;
            v9[18] = 0LL;
            v9[19] = 0LL;
            v9[20] = 0LL;
            v9[21] = 0LL;
            v9[22] = 0LL;
            goto LABEL_257;
          }
        }
      }
      goto LABEL_17;
    }
    if ( (unsigned int)Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v29) = 1;
      v30 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1651327812LL, v29);
      v9 = v30;
      if ( !v30 )
      {
        goto LABEL_17;
      }
      *((_DWORD *)v30 + 8) = 0;
      v30[6] = 0LL;
      v30[3] = (void **)1;
      *((_DWORD *)v30 + 9) = 28;
      *((_DWORD *)v30 + 5) = ~(_DWORD)v30 ^ 1;
      v31 = &DirectComposition::CCompositionMagnifierBrushMarshaler::`vftable';
LABEL_61:
      *v9 = v31;
      v9[8] = 0LL;
      v9[9] = 0LL;
      v9[10] = 0LL;
      goto LABEL_257;
    }
    return (unsigned int)-1073741811;
  }
  if ( a2 == 24 )
  {
    LOBYTE(a3) = 1;
    v23 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 845366084LL, (__int64)a3);
    v9 = v23;
    if ( v23 )
    {
      *((_DWORD *)v23 + 8) = 0;
      v23[6] = 0LL;
      v23[3] = (void **)1;
      *((_DWORD *)v23 + 9) = 24;
      *((_DWORD *)v23 + 5) = ~(_DWORD)v23 ^ 1;
      v11 = &DirectComposition::CComponentTransform2DMarshaler::`vftable';
      goto LABEL_273;
    }
    goto LABEL_17;
  }
  if ( a2 > 0x12 )
  {
    if ( a2 == 19 )
    {
      LOBYTE(a3) = 1;
      v22 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1667908420LL, (__int64)a3);
      v9 = v22;
      if ( v22 )
      {
        *((_DWORD *)v22 + 8) = 0;
        v22[6] = 0LL;
        v22[3] = (void **)1;
        *((_DWORD *)v22 + 9) = 19;
        *((_DWORD *)v22 + 5) = ~(_DWORD)v22 ^ 1;
        v11 = &DirectComposition::CColorBrushMarshaler::`vftable';
        goto LABEL_273;
      }
      goto LABEL_17;
    }
    if ( a2 == 20 )
    {
      LOBYTE(a3) = 1;
      v21 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1936147268LL, (__int64)a3);
      v9 = v21;
      if ( v21 )
      {
        *((_DWORD *)v21 + 8) = 0;
        v21[6] = 0LL;
        v21[3] = (void **)1;
        *((_DWORD *)v21 + 9) = 20;
        *((_DWORD *)v21 + 5) = ~(_DWORD)v21 ^ 1;
        v11 = &DirectComposition::CColorGradientStopMarshaler::`vftable';
        goto LABEL_273;
      }
      goto LABEL_17;
    }
    if ( a2 != 22 )
    {
      if ( a2 != 23 )
      {
        goto LABEL_255;
      }
      LOBYTE(a3) = 1;
      v20 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1952793412LL, (__int64)a3);
      v9 = v20;
      if ( v20 )
      {
        *((_DWORD *)v20 + 8) = 0;
        v20[6] = 0LL;
        v20[3] = (void **)1;
        *((_DWORD *)v20 + 9) = 23;
        *((_DWORD *)v20 + 5) = ~(_DWORD)v20 ^ 1;
        v11 = &DirectComposition::CCompiledEffectTemplateMarshaler::`vftable';
        goto LABEL_273;
      }
      goto LABEL_17;
    }
LABEL_133:
    LOBYTE(a3) = 1;
    v58 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1835483972LL, (__int64)a3);
    v9 = v58;
    if ( v58 )
    {
      *((_DWORD *)v58 + 8) = 0;
      v58[6] = 0LL;
      v58[3] = (void **)1;
      *((_DWORD *)v58 + 9) = a2;
      v58[7] = 0LL;
      *((_DWORD *)v58 + 5) = ~(_DWORD)v58 ^ 1;
      *v58 = &DirectComposition::CGenericMarshaler::`vftable';
      v58[8] = 0LL;
      v58[9] = 0LL;
      goto LABEL_257;
    }
    goto LABEL_17;
  }
  switch ( a2 )
  {
    case 0x12u:
      LOBYTE(a3) = 1;
      v19 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1919107908LL, (__int64)a3);
      v9 = v19;
      if ( v19 )
      {
        *((_DWORD *)v19 + 8) = 0;
        v19[6] = 0LL;
        v19[3] = (void **)1;
        *((_DWORD *)v19 + 9) = 18;
        *((_DWORD *)v19 + 5) = ~(_DWORD)v19 ^ 1;
        v11 = &DirectComposition::CCaptureRenderTargetMarshaler::`vftable';
        goto LABEL_273;
      }
      goto LABEL_17;
    case 3u:
      LOBYTE(a3) = 1;
      v14 = DirectComposition::Memory::AllocateAndClear_0(0xF8uLL, 1851867972LL, (__int64)a3);
      if ( v14 )
      {
        DirectComposition::CBaseAnimationMarshaler::CBaseAnimationMarshaler(v14, 3);
        v15[2] = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CResourceMarshaler'};
        v16 = (_QWORD *)((char *)this + 360);
        *v15 = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CBaseAnimation'};
        v17 = v15 + 16;
        v18 = *((_QWORD *)this + 45);
        if ( *(DirectComposition::CApplicationChannel **)(v18 + 8) != (DirectComposition::CApplicationChannel *)((char *)this + 360) )
        {
          __fastfail(3u);
        }
        *v17 = v18;
        v15[17] = v16;
        *(_QWORD *)(v18 + 8) = v17;
        *v16 = v17;
        goto LABEL_28;
      }
      return (unsigned int)-1073741801;
    case 8u:
      LOBYTE(a3) = 1;
      v13 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1651131204LL, (__int64)a3);
      v9 = v13;
      if ( v13 )
      {
        *((_DWORD *)v13 + 8) = 0;
        v13[6] = 0LL;
        v13[3] = (void **)1;
        *((_DWORD *)v13 + 9) = 8;
        *((_DWORD *)v13 + 5) = ~(_DWORD)v13 ^ 1;
        v11 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
        goto LABEL_273;
      }
      goto LABEL_17;
    case 0xBu:
      LOBYTE(a3) = 1;
      v12 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x40uLL, 1684161348LL, (__int64)a3);
      v9 = v12;
      if ( v12 )
      {
        *((_DWORD *)v12 + 8) = 0;
        v12[6] = 0LL;
        v12[3] = (void **)1;
        *((_DWORD *)v12 + 9) = 11;
        *((_DWORD *)v12 + 5) = ~(_DWORD)v12 ^ 1;
        v11 = &DirectComposition::CBatchDeferralMarshaler::`vftable';
        goto LABEL_273;
      }
LABEL_17:
      v9 = 0LL;
      goto LABEL_257;
    case 0xEu:
      LOBYTE(a3) = 1;
      v10 = (void ***)DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1684685636LL, (__int64)a3);
      v9 = v10;
      if ( v10 )
      {
        *((_DWORD *)v10 + 8) = 0;
        v10[6] = 0LL;
        v10[3] = (void **)1;
        *((_DWORD *)v10 + 9) = 14;
        *((_DWORD *)v10 + 5) = ~(_DWORD)v10 ^ 1;
        v11 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
LABEL_273:
        *v9 = v11;
        goto LABEL_257;
      }
      goto LABEL_17;
    case 0x11u:
      LOBYTE(a3) = 1;
      v7 = (DirectComposition::CCaptureControllerMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                               0x98uLL,
                                                               1902330692LL,
                                                               (__int64)a3);
      if ( v7 )
      {
        v8 = (void ***)DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(v7);
LABEL_16:
        v9 = v8;
        goto LABEL_257;
      }
      goto LABEL_17;
  }
LABEL_255:
  v6 = DirectComposition::GeneratedCreatePrivateMarshaler((DirectComposition *)a2, &v107, a3);
  if ( v6 >= 0 )
  {
LABEL_256:
    v9 = v107;
    goto LABEL_257;
  }
  return (unsigned int)v6;
}
