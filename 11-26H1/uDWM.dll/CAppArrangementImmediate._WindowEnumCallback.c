/*
 * XREFs of ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 *     ?_GetUnionRect@CGroupingStoryboard@@IEAAJW4DWMTRANSITION_TARGET@@PEAUtagRECT@@@Z
 *     ?_GroupingIndexByTarget@CGroupingStoryboard@@IEAAJW4DWMTRANSITION_TARGET@@PEAI@Z
 *     ?_HandleThumbnailTag@CAppArrangementImmediate@@AEAAJPEAVCWindowData@@_N@Z
 *     ?_HasUsableBitmapResource@CStoryboard@@IEAA_NPEAUHWND__@@@Z
 *     ?_IsOnAnimatingMonitor@CAppArrangementBase@@IEAA_NAEBUtagRECT@@@Z
 *     ?_IsPartOfGroup@CGroupingStoryboard@@IEAA_NPEAVCWindowData@@@Z
 *     ?_SetUnifiedCenter@CGroupingStoryboard@@IEAAXPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementBase@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?GetBitmapRects@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAUtagRECT@@1@Z
 *     ?GetGutterWidth@CTransitionVisualController@@QEAAJHPEAH@Z
 *     ?GetPVLTarget@CAppArrangementImmediate@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?GetSpecialTargetInfo@CAppArrangementImmediate@@UEAA?AW4SpecialTargetInfo@@W4DWMTRANSITION_TARGET@@@Z
 *     ?GetWindowAnimationSettings@CDesktopManager@@SAAEBUWindowAnimationSettings@1@XZ
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?IsSnapshot@CAnimationComponent@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ResizeToSnapshot@CStoryboard@@SAXPEAUHWND__@@AEBUtagRECT@@PEAU3@@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

char __fastcall CAppArrangementImmediate::_WindowEnumCallback(__int64 a1, __int64 a2, char a3, signed __int32 *a4)
{
  CAnimationComponent *v4; // r14
  signed __int32 v8; // r15d
  int v9; // esi
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  char SpecialTargetInfo; // al
  HWND v16; // rdx
  int v17; // ebx
  int PVLTarget; // eax
  signed __int32 v19; // eax
  signed __int32 BitmapRects; // eax
  __int64 v21; // rdx
  __m128i *v22; // rax
  __m128i v23; // xmm6
  __int64 v24; // rdx
  __int64 v25; // rbx
  __m128i *v26; // rax
  __m128i v27; // xmm0
  int v28; // edx
  unsigned __int64 v29; // r12
  int v30; // eax
  __int64 v31; // r8
  unsigned int v32; // r9d
  LONG left; // r11d
  __int64 v34; // rdx
  __int64 v35; // rdx
  bool v36; // zf
  unsigned int v37; // ecx
  int v38; // eax
  signed __int32 v39; // eax
  int v40; // r12d
  signed __int32 v41; // eax
  int v42; // edx
  int v43; // eax
  signed __int32 v44; // eax
  bool v45; // r12
  struct tagRECT *v46; // rbx
  int v47; // eax
  signed __int32 v48; // eax
  int v49; // eax
  signed __int32 v50; // eax
  int v51; // ebx
  int v52; // r9d
  signed __int32 v53; // eax
  signed __int32 v54; // eax
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  struct tagRECT v57; // xmm0
  float v58; // xmm6_4
  float v59; // xmm1_4
  const struct CDesktopManager::WindowAnimationSettings *WindowAnimationSettings; // rax
  const struct CDesktopManager::WindowAnimationSettings *v61; // rbx
  float v62; // xmm1_4
  tagRECT *v63; // rax
  CAnimatedTransitionVisual **v64; // rbx
  int v65; // r12d
  unsigned int v66; // eax
  CBaseObject *v67; // rsi
  CBaseObject *v68; // rdi
  char result; // al
  bool v70; // [rsp+58h] [rbp-B0h]
  char v71; // [rsp+59h] [rbp-AFh]
  char v72; // [rsp+5Ah] [rbp-AEh]
  CAnimationComponent *v73; // [rsp+60h] [rbp-A8h] BYREF
  int nNumber[2]; // [rsp+68h] [rbp-A0h] BYREF
  CBaseObject *v75; // [rsp+70h] [rbp-98h] BYREF
  CBaseObject *v76; // [rsp+78h] [rbp-90h] BYREF
  int v77; // [rsp+80h] [rbp-88h]
  int dy[2]; // [rsp+88h] [rbp-80h]
  CBaseObject *v79; // [rsp+90h] [rbp-78h] BYREF
  signed __int32 *v80; // [rsp+98h] [rbp-70h]
  struct tagRECT v81; // [rsp+A0h] [rbp-68h] BYREF
  struct tagRECT v82; // [rsp+B0h] [rbp-58h] BYREF
  struct tagRECT v83; // [rsp+C8h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+D8h] [rbp-30h] BYREF
  tagRECT v85; // [rsp+E8h] [rbp-20h] BYREF

  v4 = 0LL;
  v80 = a4;
  v73 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  v79 = 0LL;
  v8 = 0;
  CAppArrangementBase::_WindowEnumCallback((CStoryboard *)a1, a2, a3, a4);
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_171;
  }
  v9 = *(_DWORD *)(a2 + 744);
  *(_QWORD *)dy = 0LL;
  v10 = v9 & 0xFFF;
  v83 = 0LL;
  rc = 0LL;
  v81 = 0LL;
  v85 = 0LL;
  v71 = 1;
  if ( v10 != 33 )
  {
    v11 = v10 - 29;
    if ( (unsigned int)v11 > 0x25 || (v12 = 0x2000020481LL, !_bittest64(&v12, v11)) )
    {
      v71 = 0;
    }
  }
  v13 = v10 - 23;
  v72 = 0;
  v70 = (unsigned int)v13 <= 0x2D && (v14 = 0x280000210061LL, _bittest64(&v14, v13))
     || CGroupingStoryboard::_IsPartOfGroup((CGroupingStoryboard *)a1, (struct CWindowData *)a2);
  SpecialTargetInfo = CAppArrangementImmediate::GetSpecialTargetInfo(a1, v10);
  v16 = *(HWND *)(a2 + 40);
  v17 = SpecialTargetInfo & 8;
  v77 = v17;
  if ( CStoryboard::_HasUsableBitmapResource((CStoryboard *)a1, v16) )
  {
    PVLTarget = CAppArrangementImmediate::GetPVLTarget(a1, v10);
    v19 = CStoryboard::_CreateAndAddBitmapAnimationComponent(
            (CStoryboard *)a1,
            *(HWND *)(a2 + 40),
            v10,
            PVLTarget,
            &v79);
    v8 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v19, 0xCBFu, 0LL);
      goto LABEL_169;
    }
    BitmapRects = CTransitionVisualController::GetBitmapRects(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    *(HWND *)(a2 + 40),
                    &v81,
                    &v85);
    v8 = BitmapRects;
    if ( BitmapRects < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
        1LL,
        BitmapRects,
        0xCC0u,
        0LL);
      goto LABEL_169;
    }
  }
  if ( v17 )
  {
    v21 = *(unsigned int *)(a2 + 744);
    v22 = (__m128i *)(a2 + 764);
    if ( (v21 & 0x1000000) == 0 )
    {
      v22 = (__m128i *)(a2 + 48);
    }
    v23 = *v22;
    v82 = 0LL;
    if ( (int)CGroupingStoryboard::_GetUnionRect((_QWORD *)a1, v21, &v82) >= 0 )
    {
      if ( _mm_cvtsi128_si32(v23) == v82.left )
      {
        *(_DWORD *)(a2 + 744) &= ~0x10000u;
      }
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v23, 8)) == v82.right )
      {
        *(_DWORD *)(a2 + 744) &= ~0x8000u;
      }
    }
    v24 = *(unsigned int *)(a2 + 744);
    nNumber[0] = 0;
    if ( (int)CGroupingStoryboard::_GroupingIndexByTarget((_QWORD *)a1, v24, nNumber) >= 0 )
    {
      v25 = 48LL * (unsigned int)nNumber[0];
      if ( *(_QWORD *)(v25 + *(_QWORD *)(a1 + 128) + 32) - *(_QWORD *)(v25 + *(_QWORD *)(a1 + 128) + 24) == 32LL )
      {
        v26 = (__m128i *)(a2 + 796);
        if ( (*(_DWORD *)(a2 + 744) & 0x800000) == 0 )
        {
          v26 = (__m128i *)(a2 + 48);
        }
        v27 = *v26;
        v28 = 0;
        nNumber[0] = 0;
        *(_QWORD *)&v82.left = v27.m128i_i64[0];
        v29 = _mm_srli_si128(v27, 8).m128i_u64[0];
        if ( HIDWORD(v29) - v27.m128i_i32[1] >= 0 )
        {
          v28 = HIDWORD(v29) - v27.m128i_i32[1];
        }
        if ( (int)CTransitionVisualController::GetGutterWidth(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    v28,
                    nNumber) >= 0 )
        {
          v30 = MulDiv(nNumber[0], 11, 10);
          v31 = *(_QWORD *)(a1 + 128);
          v32 = 0;
          if ( (__int64)(*(_QWORD *)(v25 + v31 + 32) - *(_QWORD *)(v25 + v31 + 24)) >> 4 )
          {
            left = v82.left;
            v34 = 0LL;
            do
            {
              v35 = 16 * v34;
              if ( left - *(_DWORD *)(*(_QWORD *)(v25 + v31 + 24) + v35 + 8) > v30 )
              {
                *(_DWORD *)(a2 + 744) &= ~0x10000u;
              }
              if ( *(_DWORD *)(*(_QWORD *)(v25 + *(_QWORD *)(a1 + 128) + 24) + v35) - (int)v29 > v30 )
              {
                *(_DWORD *)(a2 + 744) &= ~0x8000u;
              }
              v31 = *(_QWORD *)(a1 + 128);
              v34 = ++v32;
            }
            while ( v32 < (unsigned __int64)((__int64)(*(_QWORD *)(v25 + v31 + 32) - *(_QWORD *)(v25 + v31 + 24)) >> 4) );
          }
        }
      }
    }
  }
  if ( v10 > 0x2C )
  {
    if ( v10 <= 0x42 )
    {
      if ( v10 != 66 && v10 != 45 && v10 != 46 && v10 != 47 && v10 != 53 )
      {
        v37 = v10 - 54;
        v36 = v10 == 54;
        goto LABEL_70;
      }
LABEL_72:
      v40 = dy[0];
      goto LABEL_73;
    }
    if ( v10 == 70 )
    {
      goto LABEL_72;
    }
    if ( v10 != 71 && v10 != 72 && v10 != 73 && v10 != 74 )
    {
      if ( v10 != 84 )
      {
        goto LABEL_84;
      }
      goto LABEL_72;
    }
    if ( (*(_DWORD *)(a2 + 744) & 0x1000000) == 0
      || (v46 = (struct tagRECT *)(a2 + 748), IsRectEmpty((const RECT *)(a2 + 748))) )
    {
      v46 = 0LL;
    }
    v47 = CAppArrangementImmediate::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
    v48 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
            (CStoryboard *)a1,
            (struct CWindowData *)a2,
            v10 - 71 <= 1,
            v47,
            v46,
            0LL,
            -1,
            0,
            &v73);
    v8 = v48;
    if ( v48 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v48, 0xD68u, 0LL);
      goto LABEL_161;
    }
LABEL_94:
    v4 = v73;
    v40 = dy[0];
    goto LABEL_110;
  }
  if ( v10 == 44 )
  {
    goto LABEL_72;
  }
  if ( v10 <= 0x1F )
  {
    switch ( v10 )
    {
      case 0x1Fu:
        goto LABEL_72;
      case 7u:
        v40 = (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * -50.0);
        if ( CStoryboard::IsRTL() )
        {
          v40 = -v40;
        }
LABEL_73:
        if ( v71 )
        {
          v42 = *(_DWORD *)(a2 + 744);
          v82 = *(struct tagRECT *)(a2 + 48);
          if ( (v42 & 0x1000000) != 0 )
          {
            v82 = *(struct tagRECT *)(a2 + 748);
          }
          v43 = CAppArrangementImmediate::GetPVLTarget(a1, v42);
          v44 = CStoryboard::_CreateAndAddDesktopAnimationComponent(
                  (CStoryboard *)a1,
                  (struct CWindowData *)a2,
                  v43,
                  &v82,
                  1,
                  &v73);
          v8 = v44;
          if ( v44 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v44,
              0xD21u,
              0LL);
            goto LABEL_161;
          }
        }
        else
        {
          if ( v10 == 47 )
          {
            v49 = CAppArrangementImmediate::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
            v50 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v49,
                    (struct tagRECT *)(a2 + 748),
                    0LL,
                    -1,
                    &v73);
            v8 = v50;
            if ( v50 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v50,
                0xD29u,
                0LL);
              goto LABEL_161;
            }
            goto LABEL_107;
          }
          if ( v10 != 44 )
          {
            LOBYTE(v4) = 1;
          }
          v51 = *(_DWORD *)(a2 + 744);
          v52 = CAppArrangementImmediate::GetPVLTarget(a1, v51);
          if ( (v51 & 0x1000000) != 0 )
          {
            v53 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    (char)v4,
                    v52,
                    (struct tagRECT *)(a2 + 748),
                    0LL,
                    -1,
                    &v73);
            v8 = v53;
            if ( v53 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v53,
                0xD30u,
                0LL);
              goto LABEL_161;
            }
          }
          else
          {
            v54 = CStoryboard::_CreateAndAddAnimationComponent(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    (char)v4,
                    v52,
                    &v73);
            v8 = v54;
            if ( v54 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v54,
                0xD34u,
                0LL);
              goto LABEL_161;
            }
          }
        }
        if ( v10 - 45 <= 1 )
        {
          v4 = v73;
          if ( *((_DWORD *)v73 + 17) != 2 )
          {
            *((_DWORD *)v73 + 17) = 3;
          }
          goto LABEL_108;
        }
LABEL_107:
        v4 = v73;
LABEL_108:
        if ( (unsigned int)CAppArrangementImmediate::GetPVLTarget(a1, v10) == 4 )
        {
          *((_BYTE *)v4 + 73) = 0;
        }
LABEL_110:
        if ( v4 && !v72 )
        {
          if ( (*(_DWORD *)(a2 + 744) & 0x1000000) != 0 )
          {
            if ( CAnimationComponent::IsSnapshot(v4) )
            {
              v55 = v10 - 23;
              if ( (unsigned int)v55 <= 0x2F )
              {
                v56 = 0x800000000121LL;
                if ( _bittest64(&v56, v55) )
                {
                  CStoryboard::ResizeToSnapshot(*(HWND *)(a2 + 40), (const struct tagRECT *)(a2 + 764), &v83);
LABEL_120:
                  CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v4 + 5), &v83);
                  if ( (*(_DWORD *)(a2 + 744) & 0x800000) != 0 )
                  {
                    rc = *(tagRECT *)(a2 + 796);
                  }
                  else
                  {
                    rc = v83;
                  }
                  OffsetRect(&rc, v40, dy[1]);
                  OffsetRect(&v85, v40, dy[1]);
                  CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v4 + 5), &rc);
                  v58 = 0.0;
                  if ( v10 == 20 || v10 == 33 )
                  {
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 907LL) = 1;
                    if ( *((_DWORD *)v4 + 17) != 2 )
                    {
                      *((_DWORD *)v4 + 17) = 1;
                    }
                    CAnimatedTransitionVisual::SetEndAlpha(*((CAnimatedTransitionVisual **)v4 + 5), 0.0);
                  }
                  if ( v10 - 72 <= 2 )
                  {
                    WindowAnimationSettings = CDesktopManager::GetWindowAnimationSettings();
                    v61 = WindowAnimationSettings;
                    if ( v10 == 72 )
                    {
                      v62 = *(float *)WindowAnimationSettings;
                    }
                    else
                    {
                      v62 = 0.0;
                    }
                    CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v4 + 5), v62);
                    if ( v10 != 72 )
                    {
                      v58 = *(float *)v61;
                    }
                    CAnimatedTransitionVisual::SetEndAlpha(*((CAnimatedTransitionVisual **)v4 + 5), v58);
                  }
                  else
                  {
                    if ( v10 - 45 <= 1 )
                    {
                      v59 = FLOAT_0_44999999;
                    }
                    else
                    {
                      v59 = FLOAT_1_0;
                    }
                    CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v4 + 5), v59);
                  }
                  v45 = v70;
                  if ( v10 - 53 <= 1 )
                  {
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 908LL) = v10 == 54;
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 920LL) = 1;
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 907LL) = 1;
                  }
LABEL_145:
                  v64 = (CAnimatedTransitionVisual **)v79;
                  if ( v79 )
                  {
                    CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v79 + 5), &v81);
                    CAnimatedTransitionVisual::SetEndRect(v64[5], &v85);
                  }
                  v36 = !v45;
                  v65 = v77;
                  if ( !v36 )
                  {
                    v66 = 22;
                    if ( v77 )
                    {
                      v66 = v10;
                    }
                    CGroupingStoryboard::_CreateGuttersForApp(
                      (CStoryboard *)a1,
                      a2,
                      &v83,
                      &rc.left,
                      v66,
                      (CBaseObject *)&v76,
                      (CBaseObject *)&v75);
                  }
                  if ( v65 )
                  {
                    if ( v4 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v4);
                    }
                    v67 = v76;
                    if ( v76 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v76);
                    }
                    v68 = v75;
                    if ( v75 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v75);
                    }
                    if ( v64 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter(
                        (CGroupingStoryboard *)a1,
                        (struct CAnimationComponent *)v64);
                    }
                    goto LABEL_163;
                  }
LABEL_162:
                  v68 = v75;
                  v67 = v76;
LABEL_163:
                  if ( v4 )
                  {
                    CBaseObject::Release(v4);
                  }
                  if ( v67 )
                  {
                    CBaseObject::Release(v67);
                  }
                  if ( v68 )
                  {
                    CBaseObject::Release(v68);
                  }
                  goto LABEL_169;
                }
              }
            }
            v57 = *(struct tagRECT *)(a2 + 764);
          }
          else
          {
            v57 = *(struct tagRECT *)((char *)v4 + 88);
          }
          v83 = v57;
          goto LABEL_120;
        }
LABEL_84:
        if ( v10 == 68 )
        {
          goto LABEL_141;
        }
        goto LABEL_85;
      case 0x14u:
        goto LABEL_72;
    }
    if ( v10 != 22 )
    {
      if ( v10 != 23 )
      {
        v37 = v10 - 28;
        v36 = v10 == 28;
LABEL_70:
        if ( !v36 && v37 != 1 )
        {
          goto LABEL_88;
        }
        goto LABEL_72;
      }
      goto LABEL_72;
    }
    if ( !CAppArrangementBase::_IsOnAnimatingMonitor((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 48))
      || CImmersiveState::IsLauncherShownAboveWindow(*(CImmersiveState **)(a1 + 184), (const struct CWindowData *)a2) )
    {
      goto LABEL_88;
    }
    goto LABEL_50;
  }
  if ( v10 == 32 )
  {
    goto LABEL_50;
  }
  if ( v10 == 33 )
  {
    goto LABEL_72;
  }
  if ( v10 != 35 && v10 != 36 )
  {
    if ( v10 == 39 )
    {
      goto LABEL_72;
    }
    if ( v10 != 43 )
    {
LABEL_85:
      if ( v10 != 32 )
      {
        if ( v10 != 36 && v10 != 35 )
        {
LABEL_88:
          v45 = 0;
          goto LABEL_145;
        }
LABEL_144:
        v45 = v70;
        goto LABEL_145;
      }
LABEL_141:
      v36 = (*(_DWORD *)(a2 + 744) & 0x800000) == 0;
      v63 = (tagRECT *)(a2 + 796);
      v83 = *(struct tagRECT *)(a2 + 764);
      if ( v36 )
      {
        v63 = &v83;
      }
      rc = *v63;
      goto LABEL_144;
    }
LABEL_50:
    v72 = 1;
    v38 = CAppArrangementImmediate::GetPVLTarget(a1, v10);
    v39 = CStoryboard::_CreateAndAddNullComponentWithWindow((CStoryboard *)a1, (struct CWindowData *)a2, v38, &v73);
    v8 = v39;
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v39, 0xD56u, 0LL);
LABEL_161:
      v4 = v73;
      goto LABEL_162;
    }
    goto LABEL_94;
  }
  v41 = CAppArrangementImmediate::_HandleThumbnailTag((CAppArrangementImmediate *)a1, (struct CWindowData *)a2, v71);
  v8 = v41;
  if ( v41 >= 0 )
  {
    goto LABEL_85;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v41, 0xCFCu, 0LL);
LABEL_169:
  if ( v79 )
  {
    CBaseObject::Release(v79);
  }
LABEL_171:
  result = 1;
  *v80 = v8;
  return result;
}
