/*
 * XREFs of ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ??1CAutoRestoreAnimationWindowData@@QEAA@XZ
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?_AdjustSourceOffsetsForOffscreenContent@CAppArrangementDelayed@@AEAAXPEAVCWindowData@@@Z
 *     ?_Create3DComponent@CGroupingStoryboard@@IEAAJPEAVCWindowData@@@Z
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 *     ?_GetImmersiveGhostWindow@CAppArrangementBase@@IEAAPEAVCWindowData@@PEAV2@@Z
 *     ?_GetWPT@CStoryboard@@IEAAPEAVCWindowPropertyTracker@@XZ
 *     ?_HasUsableBitmapResource@CStoryboard@@IEAA_NPEAUHWND__@@@Z
 *     ?_IsOnAnimatingMonitor@CAppArrangementBase@@IEAA_NAEBUtagRECT@@@Z
 *     ?_IsPartOfGroup@CGroupingStoryboard@@IEAA_NPEAVCWindowData@@@Z
 *     ?_SetUnifiedCenter@CGroupingStoryboard@@IEAAXPEAVCAnimationComponent@@@Z
 *     ?_StopTrackingWindow@CStoryboard@@IEAAJPEAVCWindowData@@@Z
 *     ?_WindowEnumCallback@CAppArrangementBase@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?GetBitmapRects@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAUtagRECT@@1@Z
 *     ?GetClonableOwnedWindowCount@CTransitionVisualController@@SAHPEAVCWindowData@@@Z
 *     ?GetPVLTarget@CAppArrangementDelayed@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?GetSpecialTargetInfo@CAppArrangementDelayed@@UEAA?AW4SpecialTargetInfo@@W4DWMTRANSITION_TARGET@@@Z
 *     ?GetWindowBeginStyle@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAK@Z
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?GetWindowEndSize@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?IsDesktopThumbnailInSnapshot@CDesktopThumbnail@@SA_NXZ
 *     ?IsGhostWindow@CWindowData@@QEBA_NPEAPEAUHWND__@@@Z
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Scale2D@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_2D@@@Z
 *     ?SetAndSaveAnimationData@CAutoRestoreAnimationWindowData@@QEAAXPEBVCWindowData@@PEAV2@@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall CAppArrangementDelayed::_WindowEnumCallback(
        struct CAnimationComponent **a1,
        __int64 a2,
        char a3,
        signed __int32 *a4)
{
  signed __int32 v7; // esi
  struct CAnimationComponent *v8; // r15
  CAnimatedTransitionVisual **v9; // r12
  CAppArrangementDelayed *v10; // rcx
  unsigned __int64 v11; // r14
  char v12; // bl
  CWindowPropertyTracker *WPT; // rax
  CStoryboard *v14; // rcx
  CWindowPropertyTracker *v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  HWND *v18; // rdx
  int PVLTarget; // eax
  signed __int32 v20; // eax
  signed __int32 BitmapRects; // eax
  bool v22; // bl
  bool v23; // zf
  LONG x; // ebx
  unsigned int v25; // eax
  CBaseObject *v26; // rdi
  CBaseObject *v27; // rbx
  int v28; // eax
  signed __int32 v29; // eax
  signed __int32 v30; // eax
  tagRECT *v31; // rax
  int v32; // ecx
  signed __int32 v33; // eax
  CStoryboard *v34; // rcx
  signed __int32 v35; // eax
  struct tagRECT *v36; // rax
  signed __int32 v37; // eax
  CBaseObject *v38; // rsi
  CStoryboard *v39; // rcx
  CWindowPropertyTracker *v40; // rax
  signed __int32 v41; // eax
  CWindowPropertyTracker *v42; // rax
  CStoryboard *v43; // rcx
  signed __int32 v44; // eax
  int v45; // eax
  signed __int32 v46; // eax
  bool IsDesktopThumbnailInSnapshot; // al
  __int64 v48; // rax
  unsigned __int64 v49; // rax
  LONG v50; // ecx
  unsigned __int64 v51; // rax
  LONG v52; // ecx
  int v53; // eax
  signed __int32 v54; // eax
  __int64 v55; // rcx
  char v56; // r15
  int v57; // ebx
  struct tagRECT *v58; // rsi
  CAppArrangementBase *v59; // rcx
  char v60; // bl
  struct CWindowData *ImmersiveGhostWindow; // r8
  __int64 v62; // r8
  int v63; // eax
  signed __int32 v64; // eax
  int v65; // eax
  CAnimatedTransitionVisual *v66; // rcx
  __int64 v67; // rcx
  bool v69; // [rsp+50h] [rbp-B0h]
  char v70; // [rsp+51h] [rbp-AFh]
  struct CAnimationComponent *v71; // [rsp+58h] [rbp-A8h] BYREF
  CBaseObject *v72; // [rsp+60h] [rbp-A0h] BYREF
  CBaseObject *v73; // [rsp+68h] [rbp-98h] BYREF
  struct tagPOINT v74; // [rsp+70h] [rbp-90h] BYREF
  struct tagSIZE v75[2]; // [rsp+80h] [rbp-80h] BYREF
  CBaseObject *v76; // [rsp+90h] [rbp-70h] BYREF
  signed __int32 *v77; // [rsp+98h] [rbp-68h]
  _QWORD v78[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v79; // [rsp+B0h] [rbp-50h]
  _DWORD v80[7]; // [rsp+B4h] [rbp-4Ch] BYREF
  struct tagRECT v81; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v82; // [rsp+E0h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v84; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v85[936]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v86; // [rsp+4B8h] [rbp+3B8h]

  v77 = a4;
  v7 = 0;
  v8 = 0LL;
  v71 = 0LL;
  v76 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v9 = 0LL;
  *(_QWORD *)&v84.left = 0LL;
  CWindowData::CWindowData((CWindowData *)v85);
  v86 = 0LL;
  CAppArrangementBase::_WindowEnumCallback((CStoryboard *)a1, a2, a3, v77);
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_171;
  }
  v11 = *(_DWORD *)(a2 + 744) & 0xFFF;
  v12 = 0;
  v70 = 0;
  if ( (_DWORD)v11 == 21 )
  {
    CAppArrangementDelayed::_AdjustSourceOffsetsForOffscreenContent(v10, (struct CWindowData *)a2);
  }
  v81 = 0LL;
  v82 = 0LL;
  if ( (*(_DWORD *)(a2 + 744) & 0x800000) != 0 )
  {
    rc = *(tagRECT *)(a2 + 796);
  }
  else
  {
    rc = *(tagRECT *)(a2 + 48);
    v74 = 0LL;
    v75[0] = 0LL;
    WPT = CStoryboard::_GetWPT(v10);
    if ( (int)CWindowPropertyTracker::GetWindowEndPosition(WPT, *(HWND *)(a2 + 40), &v74) >= 0 )
    {
      OffsetRect(&rc, v74.x - rc.left, v74.y - rc.top);
    }
    v15 = CStoryboard::_GetWPT(v14);
    if ( (int)CWindowPropertyTracker::GetWindowEndSize(v15, *(HWND *)(a2 + 40), v75) >= 0 )
    {
      rc.right = v75[0].cx + rc.left;
      rc.bottom = v75[0].cy + rc.top;
    }
  }
  *(tagRECT *)&v75[0].cx = rc;
  if ( (*(_DWORD *)(a2 + 744) & 0x1000000) != 0 )
  {
    *(_OWORD *)&v75[0].cx = *(_OWORD *)(a2 + 764);
  }
  v16 = (unsigned int)(v11 - 23);
  v69 = (unsigned int)v16 <= 0x2D && (v17 = 0x200000010061LL, _bittest64(&v17, v16))
     || CGroupingStoryboard::_IsPartOfGroup((CGroupingStoryboard *)a1, (struct CWindowData *)a2);
  v74.x = CAppArrangementDelayed::GetSpecialTargetInfo((__int64)a1, *(_DWORD *)(a2 + 744) & 0xFFF) & 8;
  if ( CStoryboard::_HasUsableBitmapResource((CStoryboard *)a1, *(HWND *)(a2 + 40)) )
  {
    PVLTarget = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v11);
    v20 = CStoryboard::_CreateAndAddBitmapAnimationComponent(
            (CStoryboard *)a1,
            *(HWND *)(a2 + 40),
            v11,
            PVLTarget,
            (CBaseObject **)&v84);
    v7 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v20, 0xF65u, 0LL);
      goto LABEL_21;
    }
    BitmapRects = CTransitionVisualController::GetBitmapRects(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    *(HWND *)(a2 + 40),
                    &v81,
                    &v82);
    v7 = BitmapRects;
    if ( BitmapRects < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
        1LL,
        BitmapRects,
        0xF66u,
        0LL);
LABEL_21:
      v9 = *(CAnimatedTransitionVisual ***)&v84.left;
      goto LABEL_169;
    }
    v9 = *(CAnimatedTransitionVisual ***)&v84.left;
  }
  if ( (unsigned int)v11 > 0x22 )
  {
    switch ( (_DWORD)v11 )
    {
      case '%':
        goto LABEL_74;
      case '&':
        goto LABEL_75;
      case '\'':
        goto LABEL_74;
    }
    if ( (_DWORD)v11 != 43 )
    {
      if ( (_DWORD)v11 == 47 )
      {
        goto LABEL_75;
      }
      if ( (_DWORD)v11 != 52 )
      {
        if ( (_DWORD)v11 != 70 && (_DWORD)v11 != 83 )
        {
          goto LABEL_70;
        }
        goto LABEL_75;
      }
    }
    goto LABEL_56;
  }
  if ( (_DWORD)v11 == 34 )
  {
LABEL_74:
    v12 = 1;
LABEL_75:
    v32 = *(_DWORD *)(a2 + 744);
    if ( (v32 & 0x20000000) != 0 && (unsigned int)(v11 - 38) <= 1 )
    {
      v33 = CStoryboard::_AddAnimationComponent((CStoryboard *)a1, a1[23]);
      v7 = v33;
      if ( v33 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v33, 0xF80u, 0LL);
        goto LABEL_169;
      }
    }
    else if ( (_DWORD)v11 == 37 || (_DWORD)v11 == 23 )
    {
      if ( (v32 & 0x1000000) != 0 )
      {
        v36 = (struct tagRECT *)(a2 + 748);
      }
      else
      {
        v36 = 0LL;
      }
      v37 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
              (CStoryboard *)a1,
              (struct CWindowData *)a2,
              1,
              2,
              v36,
              0LL,
              -1,
              1,
              &v76);
      v7 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v37, 0xF8Cu, 0LL);
        goto LABEL_160;
      }
      v38 = v76;
      CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v76 + 5), (const struct tagRECT *)v75);
      CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v38 + 5), (const struct tagRECT *)v75);
      v40 = CStoryboard::_GetWPT(v39);
      if ( !CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(v40, *(HWND *)(a2 + 40), 1) )
      {
        v41 = CStoryboard::_StopTrackingWindow(v34, (struct CWindowData *)a2);
        v7 = v41;
        if ( v41 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v41,
            0xF97u,
            0LL);
LABEL_91:
          v27 = v72;
          v26 = v73;
LABEL_163:
          if ( v76 )
          {
            CBaseObject::Release(v76);
          }
          if ( v26 )
          {
            CBaseObject::Release(v26);
          }
          if ( v27 )
          {
            CBaseObject::Release(v27);
          }
          goto LABEL_169;
        }
      }
    }
    else if ( CWindowData::IsGhostWindow((HWND *)a2, v18) )
    {
      v35 = CStoryboard::_StopTrackingWindow(v34, (struct CWindowData *)a2);
      v7 = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v35, 0xFA1u, 0LL);
        goto LABEL_169;
      }
    }
    v84.left = 0;
    v42 = CStoryboard::_GetWPT(v34);
    if ( (int)CWindowPropertyTracker::GetWindowBeginStyle(v42, *(HWND *)(a2 + 40), (unsigned int *)&v84) >= 0
      && (v84.left & 0x20000000) != 0
      && (*(_DWORD *)(a2 + 116) & 0x20000000) == 0 )
    {
      v44 = CStoryboard::_StopTrackingWindow(v43, (struct CWindowData *)a2);
      v7 = v44;
      if ( v44 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v44, 0xFAAu, 0LL);
        goto LABEL_91;
      }
    }
    if ( v12 )
    {
      v84 = *(struct tagRECT *)(a2 + 780);
      v45 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, *(_DWORD *)(a2 + 744));
      v46 = CStoryboard::_CreateAndAddDesktopAnimationComponent(
              (CStoryboard *)a1,
              (struct CWindowData *)a2,
              v45,
              &v84,
              0,
              &v71);
      v7 = v46;
      if ( v46 >= 0 )
      {
        IsDesktopThumbnailInSnapshot = CDesktopThumbnail::IsDesktopThumbnailInSnapshot();
        v8 = v71;
        if ( IsDesktopThumbnailInSnapshot )
        {
          v48 = *((_QWORD *)v71 + 5);
          if ( v48 )
          {
            v49 = *(_QWORD *)(v48 + 888);
            v50 = 0;
            if ( rc.right - rc.left >= 0 )
            {
              v50 = rc.right - rc.left;
            }
            if ( v50 > (int)v49 )
            {
              rc.right = v49 + rc.left;
            }
            v51 = HIDWORD(v49);
            v52 = 0;
            if ( rc.bottom - rc.top >= 0 )
            {
              v52 = rc.bottom - rc.top;
            }
            if ( v52 > (int)v51 )
            {
              rc.bottom = v51 + rc.top;
            }
          }
          *(tagRECT *)&v75[0].cx = rc;
        }
        CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v71 + 5), &rc);
        CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v8 + 5), &rc);
LABEL_143:
        if ( v8 && !v70 )
        {
          CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v8 + 5), &rc);
          v65 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v11);
          v66 = (CAnimatedTransitionVisual *)*((_QWORD *)v8 + 5);
          if ( v65 == 3 )
          {
            CAnimatedTransitionVisual::SetBeginAlpha(v66, 0.0);
            CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v8 + 5), &rc);
            *((_BYTE *)v8 + 73) = 0;
            if ( v76 )
            {
              *((_BYTE *)v76 + 73) = 0;
            }
          }
          else
          {
            if ( v65 == 1 )
            {
              v78[0] = 0LL;
              v78[1] = 0LL;
              v79 = 0;
              BYTE1(v80[2]) = 0;
              HIWORD(v80[2]) = 0;
              v80[3] = 0;
              strcpy((char *)v80, "33s?33s?");
              v80[4] = 1056964608;
              v80[5] = 1056964608;
              CAnimatedTransitionVisual::Scale2D(v66, (const struct TA_TRANSFORM_2D *)v78);
              v66 = (CAnimatedTransitionVisual *)*((_QWORD *)v8 + 5);
            }
            CAnimatedTransitionVisual::SetBeginRect(v66, (const struct tagRECT *)v75);
          }
          if ( (unsigned int)v11 <= 0x22 && (v67 = 0x400200040LL, _bittest64(&v67, v11)) || (_DWORD)v11 == 83 )
          {
            CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v8 + 5), 0.0);
          }
          v22 = v69;
          if ( (_DWORD)v11 == 28 )
          {
            *((_BYTE *)v8 + 73) = 0;
          }
          goto LABEL_35;
        }
LABEL_70:
        if ( (_DWORD)v11 != 68 )
        {
          goto LABEL_34;
        }
        *(_OWORD *)&v75[0].cx = *(_OWORD *)(a2 + 764);
        v31 = (tagRECT *)(a2 + 796);
        if ( (*(_DWORD *)(a2 + 744) & 0x800000) == 0 )
        {
          v31 = (tagRECT *)v75;
        }
        rc = *v31;
        v22 = v69;
LABEL_35:
        if ( !v9 )
        {
          goto LABEL_41;
        }
        CAnimatedTransitionVisual::SetBeginRect(v9[5], &v81);
        CAnimatedTransitionVisual::SetEndRect(v9[5], &v82);
        if ( (_DWORD)v11 != 1 && (_DWORD)v11 != 3 )
        {
          if ( (_DWORD)v11 == 6 )
          {
            CAnimatedTransitionVisual::SetBeginAlpha(v9[5], 0.0);
LABEL_41:
            v23 = !v22;
            x = v74.x;
            if ( !v23 )
            {
              v25 = 22;
              if ( v74.x )
              {
                v25 = v11;
              }
              CGroupingStoryboard::_CreateGuttersForApp(
                (CStoryboard *)a1,
                a2,
                &rc,
                &rc.left,
                v25,
                (CBaseObject *)&v73,
                (CBaseObject *)&v72);
            }
            if ( x )
            {
              if ( v8 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v8);
              }
              v26 = v73;
              if ( v73 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v73);
              }
              v27 = v72;
              if ( v72 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v72);
              }
              if ( v9 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, (struct CAnimationComponent *)v9);
              }
              goto LABEL_161;
            }
LABEL_160:
            v26 = v73;
            v27 = v72;
LABEL_161:
            if ( v8 )
            {
              CBaseObject::Release(v8);
            }
            goto LABEL_163;
          }
          if ( (_DWORD)v11 != 30 )
          {
            goto LABEL_41;
          }
        }
        CAnimatedTransitionVisual::SetBeginAlpha(v9[5], 0.0);
        *((_BYTE *)v9[5] + 907) = 1;
        *((_BYTE *)v9[5] + 920) = 1;
        goto LABEL_41;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v46, 0xFB5u, 0LL);
      goto LABEL_58;
    }
    if ( (_DWORD)v11 == 47 )
    {
      v53 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, 47);
      v54 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
              (CStoryboard *)a1,
              (struct CWindowData *)a2,
              0,
              v53,
              (struct tagRECT *)(a2 + 748),
              0LL,
              -1,
              &v71);
      v7 = v54;
      if ( v54 >= 0 )
      {
        v8 = v71;
        *((_BYTE *)v71 + 73) = 0;
        goto LABEL_143;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v54, 0xFCEu, 0LL);
LABEL_58:
      v8 = v71;
      goto LABEL_160;
    }
    v56 = ((unsigned int)v11 > 0x26 || (v55 = 0x4010E00040LL, !_bittest64(&v55, v11))) && (_DWORD)v11 != 83;
    v57 = *(_DWORD *)(a2 + 744);
    if ( (v57 & 0x1000000) != 0 )
    {
      v58 = (struct tagRECT *)(a2 + 748);
    }
    else
    {
      v58 = 0LL;
    }
    if ( (unsigned int)CAppArrangementDelayed::GetPVLTarget((__int64)a1, v11) == 3 )
    {
      v58 = (struct tagRECT *)(a2 + 780);
      v57 &= ~0x4000000u;
      *(_DWORD *)(a2 + 744) = v57;
    }
    v60 = (_DWORD)v11 != 37
       && (_DWORD)v11 != 23
       && ((_DWORD)v11 != 21 && (_DWORD)v11 != 83
        || (v57 & 0x10000000) == 0
        || (int)CTransitionVisualController::GetClonableOwnedWindowCount((struct CWindowData *)a2) <= 0);
    if ( ((_DWORD)v11 == 21 || (_DWORD)v11 == 6 || (_DWORD)v11 == 83) && (*(_BYTE *)(a2 + 740) & 8) != 0 )
    {
      if ( *(_QWORD *)(a2 + 480) )
      {
        ImmersiveGhostWindow = CAppArrangementBase::_GetImmersiveGhostWindow(v59, (struct CWindowData *)a2);
        if ( ImmersiveGhostWindow )
        {
          CAutoRestoreAnimationWindowData::SetAndSaveAnimationData(
            (CAutoRestoreAnimationWindowData *)v85,
            (const struct CWindowData *)a2,
            ImmersiveGhostWindow);
          a2 = v62;
        }
      }
    }
    v63 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v11);
    v64 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
            (CStoryboard *)a1,
            (struct CWindowData *)a2,
            v56,
            v63,
            v58,
            0LL,
            -1,
            v60,
            &v71);
    v7 = v64;
    if ( v64 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v64, 0xFFEu, 0LL);
      goto LABEL_58;
    }
LABEL_142:
    v8 = v71;
    goto LABEL_143;
  }
  if ( (_DWORD)v11 != 1 && (_DWORD)v11 != 3 )
  {
    if ( (_DWORD)v11 == 6 || (_DWORD)v11 == 21 )
    {
      goto LABEL_75;
    }
    if ( (_DWORD)v11 != 22 )
    {
      if ( (_DWORD)v11 == 23 || (_DWORD)v11 == 28 )
      {
        goto LABEL_75;
      }
      if ( (_DWORD)v11 != 29 )
      {
        if ( (_DWORD)v11 != 30 )
        {
LABEL_34:
          v22 = 0;
          goto LABEL_35;
        }
        goto LABEL_59;
      }
      goto LABEL_74;
    }
    if ( !CAppArrangementBase::_IsOnAnimatingMonitor((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 48)) )
    {
      goto LABEL_34;
    }
LABEL_56:
    v70 = 1;
    v28 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v11);
    v29 = CStoryboard::_CreateAndAddNullComponentWithWindow((CStoryboard *)a1, (struct CWindowData *)a2, v28, &v71);
    v7 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v29, 0x100Eu, 0LL);
      goto LABEL_58;
    }
    goto LABEL_142;
  }
LABEL_59:
  v30 = CGroupingStoryboard::_Create3DComponent((CGroupingStoryboard *)a1, (struct CWindowData *)a2);
  v7 = v30;
  if ( v30 >= 0 )
  {
    goto LABEL_34;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v30, 0x1018u, 0LL);
LABEL_169:
  if ( v9 )
  {
    CBaseObject::Release((CBaseObject *)v9);
  }
LABEL_171:
  *v77 = v7;
  CAutoRestoreAnimationWindowData::~CAutoRestoreAnimationWindowData((CAutoRestoreAnimationWindowData *)v85);
  return 1;
}
