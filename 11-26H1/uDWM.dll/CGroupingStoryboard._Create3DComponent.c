/*
 * XREFs of ?_Create3DComponent@CGroupingStoryboard@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CAppLaunch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 *     ?_GetIdealRects@CStoryboard@@KAXPEAVCWindowData@@PEBUtagRECT@@PEAU3@PEAPEAU3@23@Z
 *     ?_IsPartOfGroup@CGroupingStoryboard@@IEAA_NPEAVCWindowData@@@Z
 *     ?GetClonableOwnedWindowCount@CTransitionVisualController@@SAHPEAVCWindowData@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _CGroupingStoryboard::_Create3DComponent_::_44_::_lambda_1_::operator()
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGroupingStoryboard::_Create3DComponent(CGroupingStoryboard *this, struct CWindowData *a2)
{
  int v4; // edx
  unsigned int v5; // r13d
  int v6; // esi
  CBaseObject *v7; // r15
  CBaseObject *v8; // r14
  int v9; // eax
  signed __int32 v10; // eax
  int v11; // edx
  int v12; // r8d
  struct tagRECT *p_rc; // rbx
  int v14; // eax
  struct tagRECT v15; // xmm0
  int v16; // eax
  CBaseObject *v17; // rbx
  unsigned int v19; // [rsp+20h] [rbp-49h]
  CBaseObject *v20; // [rsp+50h] [rbp-19h] BYREF
  CAnimatedTransitionVisual **v21; // [rsp+58h] [rbp-11h] BYREF
  CAnimatedTransitionVisual **v22; // [rsp+60h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-1h] BYREF
  struct tagRECT v24; // [rsp+78h] [rbp+Fh] BYREF

  v20 = 0LL;
  v4 = *((_DWORD *)a2 + 186);
  v21 = 0LL;
  v5 = v4 & 0xFFF;
  v22 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  if ( v5 == 1 || (v4 & 0xFFF) == 3 || (v4 & 0xFFF) == 4 )
  {
    if ( *((_DWORD *)a2 + 32) == 1 )
    {
      v4 |= 0x4000000u;
      *((_DWORD *)a2 + 186) = v4;
    }
    if ( (v4 & 0x10000000) == 0 || (int)CTransitionVisualController::GetClonableOwnedWindowCount(a2) <= 0 )
    {
      LOBYTE(v6) = 1;
    }
    if ( (*((_DWORD *)a2 + 186) & 0x1000000) == 0 || IsRectEmpty((const RECT *)((char *)a2 + 748)) )
    {
      v16 = (*(__int64 (__fastcall **)(CGroupingStoryboard *, _QWORD))(*(_QWORD *)this + 112LL))(
              this,
              *((unsigned int *)a2 + 186));
      v10 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(this, a2, 0, v16, 0LL, 0LL, -1, v6, &v20);
      v6 = v10;
      if ( v10 < 0 )
      {
        v19 = 2162;
        goto LABEL_35;
      }
      if ( *((_DWORD *)a2 + 32) == 1 )
      {
        CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)a2 + 3, &v24);
        goto LABEL_26;
      }
      v15 = *(struct tagRECT *)((char *)v20 + 88);
    }
    else
    {
      rc = 0LL;
      if ( v5 == 1 )
      {
        v11 = -*((_DWORD *)a2 + 191);
        v12 = -HIDWORD(*(_QWORD *)((char *)a2 + 764));
        rc = *(tagRECT *)((char *)a2 + 764);
        OffsetRect(&rc, v11, v12);
      }
      p_rc = &rc;
      if ( v5 != 1 )
      {
        p_rc = 0LL;
      }
      v14 = (*(__int64 (__fastcall **)(CGroupingStoryboard *, _QWORD))(*(_QWORD *)this + 112LL))(
              this,
              *((unsigned int *)a2 + 186));
      v6 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
             this,
             a2,
             0,
             v14,
             (struct tagRECT *)((char *)a2 + 748),
             p_rc,
             -1,
             v6,
             &v20);
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v6, 0x86Du, 0LL);
        goto LABEL_36;
      }
      v15 = *(struct tagRECT *)((char *)a2 + 764);
    }
    v24 = v15;
    goto LABEL_26;
  }
  if ( (v4 & 0xFFF) == 0x1E )
  {
    *(_QWORD *)&rc.left = 0LL;
    CStoryboard::_GetIdealRects(a2, 0LL, &v24, (struct tagRECT **)&rc, 0LL);
    v9 = (*(__int64 (__fastcall **)(CGroupingStoryboard *, _QWORD))(*(_QWORD *)this + 112LL))(
           this,
           *((unsigned int *)a2 + 186));
    v10 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
            this,
            a2,
            0,
            v9,
            *(struct tagRECT **)&rc.left,
            0LL,
            -1,
            &v20);
    v6 = v10;
    if ( v10 < 0 )
    {
      v19 = 2181;
LABEL_35:
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v10, v19, 0LL);
      goto LABEL_36;
    }
  }
LABEL_26:
  v17 = v20;
  *(_QWORD *)&rc.left = this;
  CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v20 + 5), &v24);
  CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v17 + 5), &v24);
  CGroupingStoryboard::_Create3DComponent_::_44_::_lambda_1_::operator()(
    (CGroupingStoryboard **)&rc,
    (CAnimatedTransitionVisual **)v17);
  if ( *((_DWORD *)v17 + 17) != 2 )
  {
    *((_DWORD *)v17 + 17) = 1;
  }
  if ( (*((_DWORD *)a2 + 186) & 0x18000) != 0 && CGroupingStoryboard::_IsPartOfGroup(this, a2) )
  {
    CGroupingStoryboard::_CreateGuttersForApp(
      this,
      (__int64)a2,
      &v24,
      &v24.left,
      v5,
      (CBaseObject *)&v21,
      (CBaseObject *)&v22);
    v7 = (CBaseObject *)v21;
    if ( v21 )
    {
      CGroupingStoryboard::_Create3DComponent_::_44_::_lambda_1_::operator()((CGroupingStoryboard **)&rc, v21);
    }
    v8 = (CBaseObject *)v22;
    if ( v22 )
    {
      CGroupingStoryboard::_Create3DComponent_::_44_::_lambda_1_::operator()((CGroupingStoryboard **)&rc, v22);
    }
  }
LABEL_36:
  if ( v20 )
  {
    CBaseObject::Release(v20);
  }
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  return (unsigned int)v6;
}
