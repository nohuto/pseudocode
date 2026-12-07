/*
 * XREFs of ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callers:
 *     ?BeginDestroySprite@CTopLevelWindow3D@@QEAAJPEA_N@Z
 *     ?OnIsInWindowMoveUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?OnOffsetUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StartAnimationForCrossDisplaysMoveDuringModeChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartAnimationForMoveResizeTransition@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@AEBUtagRECT@@@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartGrowAnimationForThumbnail@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartHideAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXUUnloadDelegate@345@@Z
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartShowAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?StartShrinkAnimationForThumbnail@CTopLevelWindow3D@@QEAAJMUtagPOINT@@@Z
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$TopLevelWindow3D_StartAnimation@AEAW4WindowAnimationType@CTopLevelWindow3D@@@UDwmTrace@@SAXAEAW4WindowAnimationType@CTopLevelWindow3D@@@Z
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ?AdjustMinimizeInitialPositionIfNeeded@CDisplayModeChangeAnimationHelper@@SAXPEBVCDWMDisplaySet@@AEBUD2D_POINTANDSIZE_F@@AEBUD2D_POINT_2F@@PEAU4@@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?ConvertTimingFunctionToInterpolationParameters@CTopLevelWindow3D@@AEAA?AUInterpolationParameters@@PEAUTA_TIMINGFUNCTION@@@Z
 *     ?CreateTimelineForTransform@CTopLevelWindow3D@@AEAAJW4WindowTransformAttribute@1@MMMAEBUInterpolationParameters@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?GetAnimationIds@CTopLevelWindow3D@@AEAAJW4WindowAnimationType@1@PEAH1@Z
 *     ?GetFinalMinRect@CTopLevelWindow3D@@SAXPEAUtagRECT@@MPEAUD2D_POINTANDSIZE_F@@@Z
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?GetScenarioGuid@CTopLevelWindow3D@@AEAAXW4WindowAnimationType@1@PEAU_GUID@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?GetWindowAnimationSettings@CDesktopManager@@SAAEBUWindowAnimationSettings@1@XZ
 *     ?IsDelayTransition@CTopLevelWindow3D@@AEAA_NXZ
 *     ?IsTransformSupported@CTopLevelWindow3D@@AEAA_NW4TA_TRANSFORM_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Restart@CTimelineBase@@QEAAXN@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?TopLevelWindow3D_StartAnimationCompleted@UDwmTrace@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qp_EtwEventWriteTransfer
 *     memcmp_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CTopLevelWindow3D::StartAnimation(__int64 a1, unsigned int a2)
{
  char v2; // r12
  float v5; // xmm8_4
  void *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  signed __int32 TimelineForTransform; // eax
  signed __int32 ThemeAnimationTransform; // ebx
  signed int v13; // r8d
  __int64 v14; // r10
  float v15; // xmm14_4
  __m128i v16; // xmm13
  unsigned int v17; // eax
  int v18; // r9d
  float v19; // xmm13_4
  __m128i v20; // xmm12
  unsigned int v21; // eax
  float v22; // xmm12_4
  __m128i v23; // xmm11
  unsigned int v24; // eax
  float v25; // xmm11_4
  __m128i v26; // xmm0
  unsigned int v27; // eax
  unsigned int v28; // xmm0_4
  __m128i v29; // xmm6
  unsigned int v30; // eax
  float v31; // xmm6_4
  __m128i v32; // xmm3
  unsigned int v33; // eax
  __m128i v34; // xmm15
  unsigned int v35; // eax
  float v36; // xmm15_4
  int v37; // ecx
  float v38; // xmm3_4
  __int32 v39; // xmm1_4
  float v40; // xmm1_4
  int v41; // eax
  float v42; // xmm3_4
  float v43; // xmm1_4
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 Theme; // rax
  unsigned int i; // r13d
  __int64 v48; // rax
  int v49; // ebx
  float *v50; // rsi
  __int64 v51; // rax
  __int64 v52; // rcx
  const struct std::nothrow_t *v53; // rdx
  float v54; // xmm7_4
  __int64 v55; // rax
  unsigned int v56; // ebx
  __int64 v57; // rax
  __int64 v58; // rax
  __int128 v59; // xmm0
  __int64 v60; // xmm1_8
  const struct std::nothrow_t *v61; // rdx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  int v64; // eax
  int *v65; // rax
  float v66; // xmm6_4
  float v67; // xmm4_4
  float v68; // xmm2_4
  float v69; // xmm5_4
  float v70; // xmm3_4
  float v71; // xmm1_4
  float v72; // xmm14_4
  float v73; // xmm13_4
  float v74; // xmm2_4
  float v75; // xmm6_4
  float v76; // xmm0_4
  unsigned int v77; // eax
  int v78; // ecx
  int v79; // ebx
  float x; // xmm3_4
  float v81; // xmm13_4
  float y; // xmm14_4
  float v83; // xmm6_4
  float v84; // xmm0_4
  int *v85; // rdx
  __m128i v86; // xmm2
  int v87; // r9d
  float v88; // xmm7_4
  float v89; // xmm3_4
  float v90; // xmm6_4
  double v91; // xmm1_8
  CTimelineBase *v92; // rcx
  CBaseObject *v93; // rax
  _QWORD *v94; // rax
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // r9
  int *v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  const struct std::nothrow_t *v101; // rdx
  unsigned int v103; // [rsp+20h] [rbp-E0h]
  void *v104; // [rsp+28h] [rbp-D8h]
  void *v105; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v106; // [rsp+40h] [rbp-C0h] BYREF
  GUID Buf1; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v108; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v109; // [rsp+5Ch] [rbp-A4h] BYREF
  __int128 v110; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v111[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v112; // [rsp+98h] [rbp-68h] BYREF
  float v113; // [rsp+9Ch] [rbp-64h] BYREF
  struct D2D_POINT_2F v114; // [rsp+A0h] [rbp-60h] BYREF
  struct D2D_POINT_2F v115; // [rsp+A8h] [rbp-58h] BYREF
  char v116[40]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v117; // [rsp+1B8h] [rbp+B8h] BYREF

  v117 = a2;
  v2 = 0;
  *(_BYTE *)(a1 + 424) = 0;
  v109 = 0;
  v108 = 0;
  v112 = 0;
  LODWORD(v106) = 0;
  v5 = 0.0;
  v6 = 0LL;
  v110 = 0LL;
  if ( !(unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    v9 = a1 + 232;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v8, &UdwmAnimation_Start, a2, *(_QWORD *)(*(_QWORD *)v9 + 40LL));
    }
    UDwmTrace::TopLevelWindow3D_StartAnimation<enum CTopLevelWindow3D::WindowAnimationType &>((int *)&v117, v7);
    Buf1 = 0LL;
    CTopLevelWindow3D::GetScenarioGuid(v10, a2, &Buf1);
    if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
    {
      wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)(a1 + 272));
      if ( (int)DCompositionCreateAnimationStats(a1 + 272) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 24LL))(*(_QWORD *)(a1 + 272), 0LL);
      }
    }
    *(_BYTE *)(*(_QWORD *)v9 + 739LL) &= ~8u;
    *(_DWORD *)(a1 + 280) = a2;
    *(_OWORD *)(a1 + 200) = 0LL;
    TimelineForTransform = CTopLevelWindow3D::EnsureSecondaryWindowRepresentation((CWindowData **)a1, 1u);
    ThemeAnimationTransform = TimelineForTransform;
    if ( TimelineForTransform < 0 )
    {
      v103 = 1239;
      goto LABEL_43;
    }
    CSecondaryWindowRepresentation::GetRelativeWindowRect(
      *(CSecondaryWindowRepresentation **)(a1 + 240),
      (struct tagRECT *)&Buf1);
    v13 = *(_DWORD *)Buf1.Data4 - Buf1.Data1;
    v14 = *(_QWORD *)v9;
    v15 = (float)(Buf1.Data1 + *(_DWORD *)(a1 + 216));
    v16 = _mm_cvtsi32_si128(*(_DWORD *)&Buf1.Data2 + *(_DWORD *)(a1 + 220));
    v17 = 0;
    if ( (signed int)(*(_DWORD *)Buf1.Data4 - Buf1.Data1) >= 0 )
    {
      v17 = *(_DWORD *)Buf1.Data4 - Buf1.Data1;
    }
    *(float *)&v110 = (float)(Buf1.Data1 + *(_DWORD *)(a1 + 216));
    v18 = *(_DWORD *)&Buf1.Data4[4] - *(_DWORD *)&Buf1.Data2;
    LODWORD(v19) = _mm_cvtepi32_ps(v16).m128_u32[0];
    v20 = _mm_cvtsi32_si128(v17);
    v21 = 0;
    if ( *(_DWORD *)&Buf1.Data4[4] - *(_DWORD *)&Buf1.Data2 >= 0 )
    {
      v21 = *(_DWORD *)&Buf1.Data4[4] - *(_DWORD *)&Buf1.Data2;
    }
    *((float *)&v110 + 1) = v19;
    LODWORD(v22) = _mm_cvtepi32_ps(v20).m128_u32[0];
    v23 = _mm_cvtsi32_si128(v21);
    v24 = Buf1.Data1 + *(_DWORD *)(v14 + 48);
    *((float *)&v110 + 2) = v22;
    LODWORD(v25) = _mm_cvtepi32_ps(v23).m128_u32[0];
    v26 = _mm_cvtsi32_si128(v24);
    v27 = *(_DWORD *)&Buf1.Data2 + *(_DWORD *)(v14 + 52);
    *((float *)&v110 + 3) = v25;
    v28 = _mm_cvtepi32_ps(v26).m128_u32[0];
    v29 = _mm_cvtsi32_si128(v27);
    v30 = 0;
    if ( v13 >= 0 )
    {
      v30 = *(_DWORD *)Buf1.Data4 - Buf1.Data1;
    }
    Buf1.Data1 = v28;
    LODWORD(v31) = _mm_cvtepi32_ps(v29).m128_u32[0];
    v32 = _mm_cvtsi32_si128(v30);
    v33 = *(_DWORD *)&Buf1.Data4[4] - *(_DWORD *)&Buf1.Data2;
    if ( v18 < 0 )
    {
      v33 = 0;
    }
    *(float *)&Buf1.Data2 = v31;
    v34 = _mm_cvtsi32_si128(v33);
    v35 = *(_DWORD *)(a1 + 280);
    *(_DWORD *)Buf1.Data4 = _mm_cvtepi32_ps(v32).m128_u32[0];
    LODWORD(v36) = _mm_cvtepi32_ps(v34).m128_u32[0];
    *(float *)&Buf1.Data4[4] = v36;
    if ( v35 == 2 || v35 <= 0x12 && (v37 = 274448, _bittest(&v37, v35)) )
    {
      v15 = *(float *)(a1 + 428);
      v19 = *(float *)(a1 + 432);
      v22 = *(float *)(a1 + 436);
      if ( v13 < 0 )
      {
        v13 = 0;
      }
      v25 = *(float *)(a1 + 440);
      LODWORD(v110) = *(_DWORD *)(a1 + 428);
      if ( v18 < 0 )
      {
        v18 = 0;
      }
      *(_QWORD *)((char *)&v110 + 4) = __PAIR64__(LODWORD(v22), LODWORD(v19));
      v38 = (float)v13;
      v36 = (float)v18;
      *(float *)&Buf1.Data4[4] = (float)v18;
      *((float *)&v110 + 3) = v25;
      *(float *)Buf1.Data4 = (float)v13;
      if ( *(char *)(v14 + 741) < 0 )
      {
        *(_BYTE *)(a1 + 464) = 1;
      }
      COERCE_FLOAT(v39 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
      if ( COERCE_FLOAT(LODWORD(v25) & v39) < 0.001 || COERCE_FLOAT(LODWORD(v36) & v39) < 0.001 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      else if ( *(char *)(v14 + 741) >= 0 )
      {
        v40 = v38 / v36;
        if ( (float)(v38 / v36) <= (float)(v22 / v25) )
        {
          v25 = v25 + (float)((float)((float)(1.0 / v40) * v22) - v25);
          *((float *)&v110 + 3) = v25;
        }
        else
        {
          v22 = v22 + (float)((float)(v40 * v25) - v22);
          *((float *)&v110 + 2) = v22;
        }
      }
    }
    v41 = *(_DWORD *)(a1 + 280);
    if ( v41 == 3 || v41 == 5 )
    {
      GetWindowMinimizeRect(*(_QWORD *)(*(_QWORD *)(a1 + 232) + 40LL), a1 + 200);
      if ( IsRectEmpty((const RECT *)(a1 + 200)) )
      {
        if ( *(_DWORD *)(a1 + 280) != 3 )
        {
          goto LABEL_153;
        }
        *(_DWORD *)(a1 + 280) = 6;
      }
      else
      {
        CTopLevelWindow3D::GetFinalMinRect((struct tagRECT *)(a1 + 200), v25 / v22, (struct D2D_POINTANDSIZE_F *)&Buf1);
        v36 = *(float *)&Buf1.Data4[4];
        v31 = *(float *)&Buf1.Data2;
      }
    }
    if ( CTopLevelWindow3D::IsDelayTransition((CTopLevelWindow3D *)a1) )
    {
      v42 = FLOAT_1_0;
      v43 = 0.0;
      v5 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 4);
      if ( *(_DWORD *)(a1 + 280) == 7 )
      {
        v42 = 0.0;
        v43 = FLOAT_1_0;
      }
      *(_QWORD *)v111 = 4LL;
      memset(&v111[8], 0, 32);
      TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(v44, 4, v5, v42, v43, (__int64)v111);
      ThemeAnimationTransform = TimelineForTransform;
      if ( TimelineForTransform < 0 )
      {
        v103 = 1347;
LABEL_43:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, TimelineForTransform, v103, 0LL);
        return (unsigned int)ThemeAnimationTransform;
      }
LABEL_146:
      v92 = *(CTimelineBase **)(a1 + 264);
      if ( v92 )
      {
        CTimelineBase::Restart(v92, v5);
LABEL_152:
        v98 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v113);
        CVisual::SetDirtyFlags((CVisual *)a1, *v98);
        goto LABEL_153;
      }
      v93 = (CBaseObject *)CTimeline<float>::operator new();
      v115 = (struct D2D_POINT_2F)v93;
      if ( v93 )
      {
        v94 = CTimeline<float>::CTimeline<float>(v93, v5, 0.0, 1.0, 0);
        *(_QWORD *)(a1 + 264) = v94;
        if ( v94 )
        {
          if ( (int)CDesktopManager::RegisterForGlobalTimeChangeNotification((struct CVisual *)a1, v95, v96, v97) >= 0 )
          {
            ++*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 10);
          }
          goto LABEL_152;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 264) = 0LL;
      }
      ThemeAnimationTransform = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x6A6u, 0LL);
      return (unsigned int)ThemeAnimationTransform;
    }
    v45 = *(unsigned int *)(a1 + 280);
    if ( (_DWORD)v45 == 16 || (_DWORD)v45 == 17 )
    {
      v85 = (int *)(a1 + 452);
      v5 = FLOAT_0_167;
      v86 = *(__m128i *)(*(_QWORD *)(a1 + 240) + 88LL);
      *(_OWORD *)v111 = xmmword_180108788;
      *(_QWORD *)&v111[32] = 0x3FF0000000000000LL;
      *(_OWORD *)&v111[16] = xmmword_180108798;
      if ( (_DWORD)v45 == 16 )
      {
        *(_DWORD *)(a1 + 448) -= (int)v15;
        *v85 -= (int)v19;
      }
      v87 = *v85;
      v88 = *(float *)(a1 + 444);
      v89 = (float)*(int *)(a1 + 448) * (float)(1.0 - v88);
      v90 = (float)*v85 * (float)(1.0 - v88);
      if ( (_DWORD)v45 == 16 )
      {
        v91 = 1.0 - v88;
        *(_DWORD *)(a1 + 456) = (int)((double)(*(_DWORD *)(a1 + 448) + _mm_cvtsi128_si32(v86)) * v91);
        *(_DWORD *)(a1 + 460) = (int)((double)(v87 + _mm_cvtsi128_si32(_mm_srli_si128(v86, 8))) * v91);
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, 0.167, 0.0, v89, (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1371;
          goto LABEL_43;
        }
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, 0.167, 0.0, v90, (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1372;
          goto LABEL_43;
        }
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                 a1,
                                 2,
                                 0.167,
                                 1.0,
                                 *(float *)(a1 + 444),
                                 (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1373;
          goto LABEL_43;
        }
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                 a1,
                                 3,
                                 0.167,
                                 1.0,
                                 *(float *)(a1 + 444),
                                 (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1374;
          goto LABEL_43;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 456) = 0LL;
        *(_DWORD *)(a1 + 444) = 1065353216;
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, 0.167, v89, 0.0, (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1382;
          goto LABEL_43;
        }
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, 0.167, v90, 0.0, (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1383;
          goto LABEL_43;
        }
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 2, 0.167, v88, 1.0, (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1384;
          goto LABEL_43;
        }
        TimelineForTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 3, 0.167, v88, 1.0, (__int64)v111);
        ThemeAnimationTransform = TimelineForTransform;
        if ( TimelineForTransform < 0 )
        {
          v103 = 1385;
          goto LABEL_43;
        }
      }
      goto LABEL_146;
    }
    TimelineForTransform = CTopLevelWindow3D::GetAnimationIds(v45, v45, &v109, &v108);
    ThemeAnimationTransform = TimelineForTransform;
    if ( TimelineForTransform < 0 )
    {
      v103 = 1391;
      goto LABEL_43;
    }
    Theme = CDesktopManager::GetTheme(3);
    LODWORD(v104) = 4;
    TimelineForTransform = GetThemeAnimationProperty(
                             Theme,
                             v109,
                             v108,
                             1LL,
                             (__int64)&v112,
                             (__int64)v104,
                             (__int64)&v106);
    ThemeAnimationTransform = TimelineForTransform;
    if ( TimelineForTransform < 0 )
    {
      v103 = 1398;
      goto LABEL_43;
    }
    for ( i = 0; ; ++i )
    {
      v6 = 0LL;
      if ( i >= v112 )
      {
        goto LABEL_146;
      }
      v48 = CDesktopManager::GetTheme(3);
      LODWORD(v105) = 0;
      if ( (unsigned int)GetThemeAnimationTransform(v48, v109, v108, i, 0LL, (__int64)v105, (__int64)&v106) == -2147024662 )
      {
        break;
      }
LABEL_112:
      v19 = *((float *)&v110 + 1);
      v15 = *(float *)&v110;
      v31 = *(float *)&Buf1.Data2;
    }
    v49 = v106;
    memset(v111, 0, sizeof(v111));
    v50 = (float *)operator new((unsigned int)v106);
    v51 = CDesktopManager::GetTheme(3);
    LODWORD(v105) = v49;
    ThemeAnimationTransform = GetThemeAnimationTransform(
                                v51,
                                v109,
                                v108,
                                i,
                                (__int64)v50,
                                (__int64)v105,
                                (__int64)&v106);
    if ( ThemeAnimationTransform < 0 )
    {
      v62 = 1422;
      goto LABEL_162;
    }
    if ( !CTopLevelWindow3D::IsTransformSupported(v52, *(_DWORD *)v50) )
    {
LABEL_111:
      CDisplayBlackCurtainAnimatedVisual::operator delete(v50, v53);
      goto LABEL_112;
    }
    v54 = (float)*((int *)v50 + 3) / 1000.0;
    v55 = CDesktopManager::GetTheme(4);
    if ( (unsigned int)GetThemeTimingFunction(v55, *((unsigned int *)v50 + 1), 0LL, 0LL, (__int64)&v106) == -2147024662 )
    {
      v56 = v106;
      v6 = operator new((unsigned int)v106);
      v57 = CDesktopManager::GetTheme(4);
      ThemeAnimationTransform = GetThemeTimingFunction(
                                  v57,
                                  *((unsigned int *)v50 + 1),
                                  (__int64)v6,
                                  v56,
                                  (__int64)&v106);
      if ( ThemeAnimationTransform < 0 )
      {
        v62 = 1441;
        goto LABEL_162;
      }
      v58 = CTopLevelWindow3D::ConvertTimingFunctionToInterpolationParameters(a1, (__int64)v116, (__int64)v6);
      v59 = *(_OWORD *)(v58 + 16);
      v60 = *(_QWORD *)(v58 + 32);
      *(_OWORD *)v111 = *(_OWORD *)v58;
      *(_OWORD *)&v111[16] = v59;
      *(_QWORD *)&v111[32] = v60;
      CDisplayBlackCurtainAnimatedVisual::operator delete(v6, v61);
      v6 = 0LL;
    }
    if ( *(_DWORD *)v50 )
    {
      if ( *(_DWORD *)v50 == 1 )
      {
        v63 = *(_DWORD *)(a1 + 280);
        if ( v63 == 3 || v63 == 5 )
        {
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                      a1,
                                      2,
                                      v54,
                                      v50[7],
                                      v50[5],
                                      (__int64)v111);
          if ( ThemeAnimationTransform < 0 )
          {
            v62 = 1578;
            goto LABEL_162;
          }
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                      a1,
                                      3,
                                      v54,
                                      v50[8],
                                      v50[6],
                                      (__int64)v111);
          if ( ThemeAnimationTransform < 0 )
          {
            v62 = 1584;
            goto LABEL_162;
          }
        }
        else if ( ((_BYTE)v50[4] & 1) != 0 )
        {
          if ( v63 > 0x12 || (v64 = 274452, !_bittest(&v64, v63)) )
          {
            ThemeAnimationTransform = -2147024809;
            v62 = 1612;
            goto LABEL_162;
          }
          v54 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 5);
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                      a1,
                                      2,
                                      v54,
                                      v22 / *(float *)Buf1.Data4,
                                      1.0,
                                      (__int64)v111);
          if ( ThemeAnimationTransform < 0 )
          {
            v62 = 1601;
            goto LABEL_162;
          }
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                      a1,
                                      3,
                                      v54,
                                      v25 / v36,
                                      1.0,
                                      (__int64)v111);
          if ( ThemeAnimationTransform < 0 )
          {
            v62 = 1607;
            goto LABEL_162;
          }
        }
        else
        {
          if ( ((_BYTE)v50[4] & 4) != 0 )
          {
            v65 = *(int **)(a1 + 240);
            v66 = *(float *)&Buf1.Data1 - v15;
            v67 = *(float *)&Buf1.Data2 - v19;
            v68 = (float)v65[23];
            v69 = (float)v65[22];
            v70 = (float)v65[24];
            v71 = (float)v65[25];
            v72 = (float)((float)(1.0 - v50[7])
                        * (float)((float)((float)((float)((float)((float)(v69 + v22) + v68) * v50[9]) - v69) / v22) * v22))
                + (float)(*(float *)&Buf1.Data1 - v15);
            v73 = (float)((float)(1.0 - v50[8])
                        * (float)((float)((float)((float)((float)((float)(v70 + v25) + v71) * v50[10]) - v70) / v25)
                                * v25))
                + (float)(*(float *)&Buf1.Data2 - v19);
            v113 = 1.0 - v50[5];
            v74 = (float)(v113
                        * (float)((float)((float)((float)((float)((float)(v69 + *(float *)Buf1.Data4) + v68) * v50[9])
                                                - v69)
                                        / *(float *)Buf1.Data4)
                                * *(float *)Buf1.Data4))
                + v66;
            v75 = (float)((float)(1.0 - v50[6])
                        * (float)((float)((float)((float)((float)((float)(v70 + v36) + v71) * v50[10]) - v70) / v36)
                                * v36))
                + v67;
            if ( v63 - 10 <= 1 )
            {
              if ( v63 == 10 )
              {
                v76 = 0.0;
                v75 = v75 + (float)(int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * 4.0);
              }
              else
              {
                v76 = (float)(int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * 4.0);
                v75 = v75 + 0.0;
              }
              v73 = v73 + v76;
            }
            ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, v54, v72, v74, (__int64)v111);
            if ( ThemeAnimationTransform < 0 )
            {
              v62 = 1658;
              goto LABEL_162;
            }
            ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, v54, v73, v75, (__int64)v111);
            if ( ThemeAnimationTransform < 0 )
            {
              v62 = 1659;
              goto LABEL_162;
            }
          }
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                      a1,
                                      2,
                                      v54,
                                      v50[7],
                                      v50[5],
                                      (__int64)v111);
          if ( ThemeAnimationTransform < 0 )
          {
            v62 = 1663;
            goto LABEL_162;
          }
          ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                      a1,
                                      3,
                                      v54,
                                      v50[8],
                                      v50[6],
                                      (__int64)v111);
          if ( ThemeAnimationTransform < 0 )
          {
            v62 = 1664;
            goto LABEL_162;
          }
        }
      }
      else if ( *(_DWORD *)v50 == 2 )
      {
        if ( ((_BYTE)v50[4] & 1) != 0 )
        {
          ThemeAnimationTransform = -2147024809;
          v62 = 1672;
          goto LABEL_162;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                    a1,
                                    4,
                                    v54,
                                    v50[6],
                                    v50[5],
                                    (__int64)v111);
        if ( ThemeAnimationTransform < 0 )
        {
          v62 = 1678;
          goto LABEL_162;
        }
      }
      goto LABEL_110;
    }
    if ( ((_BYTE)v50[4] & 1) == 0 )
    {
      ThemeAnimationTransform = -2147024809;
      v62 = 1456;
      goto LABEL_162;
    }
    v77 = *(_DWORD *)(a1 + 280);
    if ( v77 != 3 && v77 != 5 )
    {
      ThemeAnimationTransform = -2147024809;
      if ( v77 <= 0x12 )
      {
        v78 = 274452;
        if ( _bittest(&v78, v77) )
        {
          ThemeAnimationTransform = 0;
        }
      }
      if ( v77 != 10 )
      {
        if ( v77 == 11 )
        {
          v79 = *(_DWORD *)(a1 + 280);
          goto LABEL_95;
        }
        if ( ThemeAnimationTransform < 0 )
        {
          v62 = 1481;
          goto LABEL_162;
        }
      }
    }
    v79 = *(_DWORD *)(a1 + 280);
    if ( v79 == 10 )
    {
LABEL_110:
      v5 = fmaxf(v54, v5);
      goto LABEL_111;
    }
LABEL_95:
    if ( v79 != 11 )
    {
      if ( ((v79 - 3) & 0xFFFFFFFD) != 0 )
      {
        v54 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 5);
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                    a1,
                                    0,
                                    v54,
                                    v15 - *(float *)&Buf1.Data1,
                                    0.0,
                                    (__int64)v111);
        if ( ThemeAnimationTransform < 0 )
        {
          v62 = 1546;
          goto LABEL_162;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                    a1,
                                    1,
                                    v54,
                                    v19 - v31,
                                    0.0,
                                    (__int64)v111);
        if ( ThemeAnimationTransform < 0 )
        {
          v62 = 1553;
          goto LABEL_162;
        }
        *(_BYTE *)(a1 + 424) = 1;
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 5, v54, 0.0, 1.0, (__int64)v111);
        if ( ThemeAnimationTransform < 0 )
        {
          v62 = 1562;
          goto LABEL_162;
        }
      }
      else
      {
        x = 0.0;
        v114.x = 0.0;
        v81 = *(float *)&Buf1.Data1 - v15;
        y = 0.0;
        v83 = v31 - *((float *)&v110 + 1);
        v114.y = 0.0;
        if ( *(_BYTE *)(a1 + 425) )
        {
          v115 = *(struct D2D_POINT_2F *)&Buf1.Data1;
          CDisplayModeChangeAnimationHelper::AdjustMinimizeInitialPositionIfNeeded(
            *((const struct CDWMDisplaySet **)CDesktopManager::s_pDesktopManagerInstance + 18),
            (const struct D2D_POINTANDSIZE_F *)&v110,
            &v115,
            &v114);
          x = v114.x;
          y = v114.y;
        }
        if ( v79 == 3 )
        {
          v2 = 1;
          v84 = v81;
        }
        else
        {
          v84 = 0.0;
          x = v81;
        }
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, v54, x, v84, (__int64)v111);
        if ( ThemeAnimationTransform < 0 )
        {
          v62 = 1527;
          goto LABEL_162;
        }
        if ( !v2 )
        {
          y = v83;
          v83 = 0.0;
        }
        v2 = 0;
        ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, v54, y, v83, (__int64)v111);
        if ( ThemeAnimationTransform < 0 )
        {
          v62 = 1534;
          goto LABEL_162;
        }
      }
    }
    goto LABEL_110;
  }
LABEL_153:
  v50 = 0LL;
  ThemeAnimationTransform = CTopLevelWindow3D::OnZOrderUpdated((CTopLevelWindow3D *)a1, 0);
  if ( ThemeAnimationTransform < 0 )
  {
    v62 = 1714;
LABEL_162:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ThemeAnimationTransform, v62, 0LL);
    if ( v50 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v50, v101);
    }
    if ( v6 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v6, v101);
    }
  }
  else
  {
    UDwmTrace::TopLevelWindow3D_StartAnimationCompleted(v100, v99);
  }
  return (unsigned int)ThemeAnimationTransform;
}
