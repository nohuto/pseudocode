/*
 * XREFs of ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?_StageClone@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_N2PEA_N@Z
 *     ?CreateBackground@CTransitionVisualController@@SAJPEBUtagRECT@@PEAPEAVCAccent@@@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveAt@?$DynArray@UCFlickTextFeedback@@$0A@@@QEAAJI@Z
 *     __security_check_cookie
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StageCloneWithOwnedWindows_::_2_::_lambda_1___
 */

__int64 __fastcall CTransitionVisualController::_StageCloneWithOwnedWindows(
        __int64 a1,
        CTopLevelWindow *a2,
        CContainerVisual *a3,
        int a4,
        int a5)
{
  unsigned int v5; // r15d
  struct CWindowData *WindowData; // rax
  struct CVisual *v9; // rsi
  bool v10; // zf
  tagRECT *v11; // rdi
  unsigned int v12; // ebx
  DWORD v13; // r9d
  __int64 v14; // r9
  int inserted; // eax
  tagRECT v16; // xmm1
  int v17; // edx
  int bottom; // r11d
  int v19; // ecx
  int v20; // r8d
  int v21; // eax
  int v22; // ecx
  LONG v23; // r10d
  int left; // r8d
  LONG v25; // eax
  int v26; // edx
  LONG v27; // eax
  int v28; // edx
  LONG v29; // eax
  signed __int32 v30; // eax
  unsigned int v31; // eax
  unsigned int v33; // [rsp+20h] [rbp-58h]
  bool v34; // [rsp+30h] [rbp-48h] BYREF
  CContainerVisual *v35; // [rsp+38h] [rbp-40h] BYREF
  struct CVisual *v36; // [rsp+40h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-30h] BYREF
  CContainerVisual **v38; // [rsp+58h] [rbp-20h]
  bool *v39; // [rsp+60h] [rbp-18h]
  int v40; // [rsp+C8h] [rbp+50h] BYREF

  v40 = a4;
  v5 = *(_DWORD *)(a1 + 48);
  v35 = a3;
  WindowData = CTopLevelWindow::GetWindowData(a2);
  v9 = 0LL;
  v34 = 1;
  v10 = *(_QWORD *)(a1 + 96) == -1LL;
  v11 = (tagRECT *)WindowData;
  v36 = 0LL;
  if ( !v10 )
  {
    *(_QWORD *)&rc.right = a1;
    *(_QWORD *)&rc.left = &v40;
    v38 = &v35;
    v39 = &v34;
    CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StageCloneWithOwnedWindows_::_2_::_lambda_1___(
      (__int64)WindowData,
      (__int64)&rc,
      1);
    inserted = CTransitionVisualController::_StageClone(
                 (CTransitionVisualController *)a1,
                 (struct tagPOINT *)a2,
                 v35,
                 v14,
                 1,
                 &v34);
    v12 = inserted;
    if ( inserted < 0 )
    {
      v33 = 242;
    }
    else
    {
      if ( !*((_DWORD *)v35 + 42) )
      {
        v12 = -2003304447;
        v33 = 247;
        goto LABEL_3;
      }
      if ( a5 != 1 )
      {
        goto LABEL_45;
      }
      v10 = (v11[46].right & 0x1000000) == 0;
      v16 = v11[3];
      rc = v16;
      if ( !v10 )
      {
        v17 = 0;
        bottom = v11[46].bottom;
        v19 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 8));
        if ( v11[47].top - bottom >= 0 )
        {
          v17 = v11[47].top - bottom;
        }
        v20 = _mm_cvtsi128_si32((__m128i)v16);
        v21 = 0;
        v22 = v19 - v20;
        if ( v22 >= 0 )
        {
          v21 = v22;
        }
        if ( v17 > v21 )
        {
          rc.right = v17 + v20;
        }
        v23 = 0;
        left = v11[47].left;
        if ( v11[47].right - left >= 0 )
        {
          v23 = v11[47].right - left;
        }
        v25 = 0;
        if ( rc.bottom - rc.top >= 0 )
        {
          v25 = rc.bottom - rc.top;
        }
        if ( v23 > v25 )
        {
          rc.bottom = rc.top + v23;
        }
        OffsetRect(&rc, bottom, left);
      }
      if ( (v11[46].right & 0x800000) != 0 )
      {
        v26 = 0;
        if ( v11[49].top - v11[48].bottom >= 0 )
        {
          v26 = v11[49].top - v11[48].bottom;
        }
        v27 = 0;
        if ( rc.right - rc.left >= 0 )
        {
          v27 = rc.right - rc.left;
        }
        if ( v26 > v27 )
        {
          rc.right = v26 + rc.left;
        }
        v28 = 0;
        if ( v11[49].right - v11[49].left >= 0 )
        {
          v28 = v11[49].right - v11[49].left;
        }
        v29 = 0;
        if ( rc.bottom - rc.top >= 0 )
        {
          v29 = rc.bottom - rc.top;
        }
        if ( v28 > v29 )
        {
          rc.bottom = v28 + rc.top;
        }
      }
      v30 = CTransitionVisualController::CreateBackground(&rc, &v36);
      v12 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
          2LL,
          v30,
          0x118u,
          0LL);
        v9 = v36;
        goto LABEL_42;
      }
      v9 = v36;
      inserted = CContainerVisual::InsertChildAfter(v35, (CBaseObject ***)v36, 0LL);
      v12 = inserted;
      if ( inserted >= 0 )
      {
        goto LABEL_45;
      }
      v33 = 281;
    }
    v13 = inserted;
    goto LABEL_41;
  }
  v12 = -2147467259;
  v33 = 221;
LABEL_3:
  v13 = v12;
LABEL_41:
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v13,
    v33,
    0LL);
LABEL_42:
  CContainerVisual::RemoveAllChildren(v35);
  while ( 1 )
  {
    v31 = *(_DWORD *)(a1 + 48);
    if ( v31 <= v5 )
    {
      break;
    }
    CTransitionVisualController::_MoveWindowOffscreen(
      *(struct CTopLevelWindow **)(*(_QWORD *)(a1 + 24) + 24LL * (v31 - 1)),
      0);
    DynArray<CFlickTextFeedback,0>::RemoveAt((__int64 *)(a1 + 24), *(_DWORD *)(a1 + 48) - 1);
  }
LABEL_45:
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  return v12;
}
