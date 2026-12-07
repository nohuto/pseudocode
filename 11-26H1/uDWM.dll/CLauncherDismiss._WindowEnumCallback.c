/*
 * XREFs of ?_WindowEnumCallback@CLauncherDismiss@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_GetIdealRects@CStoryboard@@KAXPEAVCWindowData@@PEBUtagRECT@@PEAU3@PEAPEAU3@23@Z
 *     ?_WindowEnumCallback@CFlyoutPopup@@UEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?ContainsRect@@YA_NAEBUtagRECT@@0@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?GetPVLTarget@CLauncherDismiss@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

char __fastcall CLauncherDismiss::_WindowEnumCallback(__int64 a1, __int64 a2, char a3, signed __int32 *a4)
{
  char result; // al
  signed __int32 v9; // ebx
  char v10; // r12
  struct tagRECT *v11; // r14
  int v12; // r8d
  int v13; // eax
  int v14; // eax
  signed __int32 v15; // eax
  bool v16; // al
  int v17; // r8d
  int v18; // eax
  signed __int32 v19; // eax
  int v20; // eax
  signed __int32 v21; // eax
  int v22; // eax
  signed __int32 v23; // eax
  int PVLTarget; // eax
  signed __int32 v25; // eax
  CBaseObject *v26; // rdi
  struct tagRECT v27; // xmm0
  CBaseObject *v28; // rdi
  char v29; // [rsp+40h] [rbp-40h]
  CBaseObject *v30; // [rsp+48h] [rbp-38h] BYREF
  struct tagRECT v31; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT *v32; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v33; // [rsp+68h] [rbp-18h] BYREF

  result = CFlyoutPopup::_WindowEnumCallback((CStoryboard *)a1, a2, a3, a4);
  v29 = result;
  if ( *a4 >= 0 && result )
  {
    v9 = 0;
    v10 = 0;
    v30 = 0LL;
    if ( (a3 & 1) != 0 )
    {
      v31 = 0LL;
      CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)(a2 + 48), &v31);
      v32 = 0LL;
      v11 = (struct tagRECT *)(a1 + 128);
      v33 = 0LL;
      v31 = 0LL;
      CStoryboard::_GetIdealRects((struct CWindowData *)a2, (const struct tagRECT *)(a1 + 128), &v33, &v32, &v31);
      v12 = *(_DWORD *)(a2 + 744);
      v13 = v12 & 0xFFF;
      switch ( v13 )
      {
        case 3:
          if ( *(_DWORD *)(a2 + 128) == 1 )
          {
            if ( *(_BYTE *)(a1 + 144) )
            {
              v33 = *v11;
              v31 = v33;
            }
            PVLTarget = CLauncherDismiss::GetPVLTarget(a1, v12);
            v25 = CStoryboard::_CreateAndAddDesktopAnimationComponent(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    PVLTarget,
                    &v33,
                    0,
                    &v30);
            v9 = v25;
            if ( v25 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v25,
                0xB89u,
                0LL);
              goto LABEL_35;
            }
            v26 = v30;
            if ( *((_DWORD *)v30 + 17) != 2 )
            {
              v27 = *v11;
              *((_DWORD *)v30 + 17) = 2;
              *(struct tagRECT *)((char *)v26 + 104) = v27;
            }
          }
          else
          {
            v22 = CLauncherDismiss::GetPVLTarget(a1, v12);
            v23 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v22,
                    v32,
                    0LL,
                    -1,
                    &v30);
            v9 = v23;
            if ( v23 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v23,
                0xB7Du,
                0LL);
              goto LABEL_35;
            }
          }
          break;
        case 22:
          v16 = ContainsRect((const struct tagRECT *)(a1 + 128), (const struct tagRECT *)(a2 + 48));
          if ( v16 && *(_BYTE *)(a1 + 144) )
          {
            v10 = 1;
            v18 = CLauncherDismiss::GetPVLTarget(a1, v17);
            v19 = CStoryboard::_CreateAndAddNullComponentWithWindow(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    v18,
                    &v30);
            v9 = v19;
            if ( v19 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v19,
                0xB67u,
                0LL);
              goto LABEL_35;
            }
          }
          else
          {
            if ( (*(_BYTE *)(a2 + 736) & 1) == 0 || (*(_BYTE *)(a2 + 740) & 1) != 0 || !v16 )
            {
              goto LABEL_37;
            }
            v20 = CLauncherDismiss::GetPVLTarget(a1, v17);
            v21 = CStoryboard::_CreateAndAddAnimationComponent(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v20,
                    &v30);
            v9 = v21;
            if ( v21 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v21,
                0xB74u,
                0LL);
              goto LABEL_35;
            }
            v33 = *(struct tagRECT *)(a2 + 48);
            v31 = v33;
          }
          break;
        case 43:
          v10 = 1;
          v14 = CLauncherDismiss::GetPVLTarget(a1, v12);
          v15 = CStoryboard::_CreateAndAddNullComponentWithWindow(
                  (CStoryboard *)a1,
                  (struct CWindowData *)a2,
                  v14,
                  &v30);
          v9 = v15;
          if ( v15 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v15,
              0xB9Bu,
              0LL);
            goto LABEL_35;
          }
          break;
        default:
          goto LABEL_37;
      }
      v28 = v30;
      if ( v30 )
      {
        if ( !v10 )
        {
          CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v30 + 5), 0.0);
          CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v28 + 5), &v33);
          CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v28 + 5), &v31);
        }
        goto LABEL_35;
      }
LABEL_37:
      result = v29;
      goto LABEL_38;
    }
    if ( (a3 & 4) == 0 )
    {
LABEL_38:
      *a4 = v9;
      return result;
    }
    if ( (*(_DWORD *)(a2 + 744) & 0xFFF) != 0x2B )
    {
      goto LABEL_37;
    }
    *(_BYTE *)(a1 + 144) = 1;
LABEL_35:
    if ( v30 )
    {
      CBaseObject::Release(v30);
    }
    goto LABEL_37;
  }
  return result;
}
