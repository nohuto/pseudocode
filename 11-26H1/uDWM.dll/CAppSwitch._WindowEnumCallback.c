/*
 * XREFs of ?_WindowEnumCallback@CAppSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 *     ?_RecordMonitorRectForWindow@CLaunchSwitchBase@@IEAAXPEBVCWindowData@@@Z
 *     ?_WindowEnumCallback@CGroupingStoryboard@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?ContainsRect@@YA_NAEBUtagRECT@@0@Z
 *     ?GetBeginAlpha@CAnimatedTransitionVisual@@UEAAJPEAM@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?GetPVLTarget@CAppSwitch@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _CAppSwitch::_WindowEnumCallback_::_81_::_lambda_1_::operator()
 */

char __fastcall CAppSwitch::_WindowEnumCallback(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int v7; // eax
  unsigned int v8; // r15d
  struct tagRECT *v9; // rdi
  CAnimatedTransitionVisual **v10; // r13
  char v11; // r14
  struct tagRECT *v12; // rax
  int v13; // eax
  signed __int32 v14; // eax
  int v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  int v18; // eax
  signed __int32 v19; // eax
  int v20; // eax
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  CBaseObject *v23; // r14
  int PVLTarget; // eax
  signed __int32 v25; // eax
  bool v26; // zf
  int v27; // edx
  CAnimatedTransitionVisual **v28; // r14
  int v29; // eax
  CAnimatedTransitionVisual *v30; // rcx
  CAnimatedTransitionVisual *v31; // rcx
  CBaseObject *v32; // rbx
  char result; // al
  CBaseObject *v34; // [rsp+40h] [rbp-49h] BYREF
  CBaseObject *v35; // [rsp+48h] [rbp-41h] BYREF
  LONG v36; // [rsp+50h] [rbp-39h] BYREF
  struct tagRECT v37; // [rsp+58h] [rbp-31h] BYREF
  CBaseObject *v38; // [rsp+68h] [rbp-21h] BYREF
  _DWORD *v39; // [rsp+70h] [rbp-19h]
  tagRECT rc; // [rsp+80h] [rbp-9h] BYREF
  struct tagRECT v41; // [rsp+90h] [rbp+7h] BYREF

  v39 = a4;
  CGroupingStoryboard::_WindowEnumCallback((CStoryboard *)a1, a2, a3, a4);
  v7 = *(_DWORD *)(a2 + 744);
  v34 = 0LL;
  v8 = v7 & 0xFFF;
  v38 = 0LL;
  v35 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( (a3 & 1) == 0 )
  {
    if ( (a3 & 4) == 0 )
    {
      goto LABEL_86;
    }
    if ( v8 == 2 )
    {
      *(_BYTE *)(a1 + 168) = 0;
      goto LABEL_86;
    }
    if ( v8 != 3 )
    {
      goto LABEL_86;
    }
    CLaunchSwitchBase::_RecordMonitorRectForWindow((CLaunchSwitchBase *)a1, (const struct CWindowData *)a2);
    goto LABEL_78;
  }
  v37 = 0LL;
  v41 = 0LL;
  rc = 0LL;
  if ( (v7 & 0x1000000) == 0 || (v11 = 1, IsRectEmpty((const RECT *)(a2 + 748))) )
  {
    v11 = 0;
  }
  CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)(a2 + 48), &v37);
  v12 = (struct tagRECT *)(a2 + 764);
  if ( !v11 )
  {
    v12 = &v37;
  }
  v41 = *v12;
  rc = v41;
  switch ( v8 )
  {
    case 2u:
      if ( *(_DWORD *)(a2 + 128) == 1 )
      {
        *(_DWORD *)(a2 + 744) |= 0x4000000u;
      }
      if ( v11 )
      {
        v9 = (struct tagRECT *)(a2 + 748);
      }
      PVLTarget = CAppSwitch::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
      v25 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
              (CStoryboard *)a1,
              (struct CWindowData *)a2,
              0,
              PVLTarget,
              v9,
              0LL,
              17,
              &v34);
      LODWORD(v9) = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v25, 0x9B4u, 0LL);
        goto LABEL_78;
      }
      if ( *((_DWORD *)v34 + 17) != 2 )
      {
        *((_DWORD *)v34 + 17) = 1;
      }
      v26 = !CStoryboard::IsRTL();
      v27 = 0;
      if ( v26 )
      {
        if ( v37.right - v37.left >= 0 )
        {
          v27 = v37.right - v37.left;
        }
        v27 = -v27;
      }
      else if ( v37.right - v37.left >= 0 )
      {
        v27 = v37.right - v37.left;
      }
      OffsetRect(&rc, v27, 0);
      goto LABEL_62;
    case 3u:
      if ( *(_DWORD *)(a2 + 128) == 1 )
      {
        *(_DWORD *)(a2 + 744) |= 0x4000000u;
      }
      if ( *(_BYTE *)(a1 + 168) )
      {
        v20 = 3;
      }
      else
      {
        v20 = CAppSwitch::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
      }
      if ( v11 )
      {
        v21 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                (CStoryboard *)a1,
                (struct CWindowData *)a2,
                0,
                v20,
                (struct tagRECT *)(a2 + 748),
                0LL,
                -1,
                &v34);
        LODWORD(v9) = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v21,
            0x972u,
            0LL);
          goto LABEL_78;
        }
      }
      else
      {
        v22 = CStoryboard::_CreateAndAddAnimationComponent((CStoryboard *)a1, (struct CWindowData *)a2, 0, v20, &v34);
        LODWORD(v9) = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v22,
            0x976u,
            0LL);
          goto LABEL_78;
        }
      }
      v23 = v34;
      CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v34 + 5), 0.0);
      if ( *((_DWORD *)v23 + 17) != 2 )
      {
        *((_DWORD *)v23 + 17) = 1;
      }
      goto LABEL_62;
    case 0x16u:
      if ( !CWindowData::IsWindowVisibleAndUncloaked((CWindowData *)a2)
        || !ContainsRect((const struct tagRECT *)(a1 + 152), (const struct tagRECT *)(a2 + 48)) )
      {
        goto LABEL_86;
      }
      if ( *(_BYTE *)(a1 + 168) )
      {
        v18 = 7;
      }
      else
      {
        v18 = CAppSwitch::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
      }
      v19 = CStoryboard::_CreateAndAddAnimationComponent((CStoryboard *)a1, (struct CWindowData *)a2, 0, v18, &v34);
      LODWORD(v9) = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v19, 0x98Bu, 0LL);
        goto LABEL_78;
      }
      if ( *((_DWORD *)v34 + 17) != 2 )
      {
        *((_DWORD *)v34 + 17) = 1;
      }
      v41 = *(struct tagRECT *)((char *)v34 + 88);
      rc = v41;
      goto LABEL_62;
    case 0x1Cu:
      if ( *(_BYTE *)(a1 + 168) )
      {
        v15 = 5;
      }
      else
      {
        v15 = CAppSwitch::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
      }
      if ( v11 )
      {
        v16 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                (CStoryboard *)a1,
                (struct CWindowData *)a2,
                0,
                v15,
                (struct tagRECT *)(a2 + 748),
                0LL,
                -1,
                &v34);
        LODWORD(v9) = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v16,
            0x99Cu,
            0LL);
          goto LABEL_78;
        }
      }
      else
      {
        v17 = CStoryboard::_CreateAndAddAnimationComponent((CStoryboard *)a1, (struct CWindowData *)a2, 0, v15, &v34);
        LODWORD(v9) = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v17,
            0x9A0u,
            0LL);
          goto LABEL_78;
        }
      }
      if ( *((_DWORD *)v34 + 17) != 2 )
      {
        *((_DWORD *)v34 + 17) = 1;
      }
LABEL_62:
      v28 = (CAnimatedTransitionVisual **)v34;
      if ( !v34 )
      {
        goto LABEL_86;
      }
      if ( v8 <= 0x1C )
      {
        v29 = 272629772;
        if ( _bittest(&v29, v8) )
        {
          v30 = (CAnimatedTransitionVisual *)*((_QWORD *)v34 + 5);
          v36 = 0;
          CAnimatedTransitionVisual::GetBeginAlpha(v30, (float *)&v36);
          v31 = v28[5];
          v37.right = v36;
          *(_QWORD *)&v37.left = a1;
          CAnimatedTransitionVisual::SetBeginRect(v31, &v41);
          CAnimatedTransitionVisual::SetEndRect(v28[5], &rc);
          if ( v8 - 2 <= 1 )
          {
            CAppSwitch::_WindowEnumCallback_::_81_::_lambda_1_::operator()((__int64)&v37, v28);
          }
          if ( (*(_DWORD *)(a2 + 744) & 0x18000) != 0 )
          {
            CGroupingStoryboard::_CreateGuttersForApp(
              (CStoryboard *)a1,
              a2,
              &v41,
              &rc.left,
              v8,
              (CBaseObject *)&v38,
              (CBaseObject *)&v35);
            v10 = (CAnimatedTransitionVisual **)v38;
            if ( v38 )
            {
              CAppSwitch::_WindowEnumCallback_::_81_::_lambda_1_::operator()(
                (__int64)&v37,
                (CAnimatedTransitionVisual **)v38);
            }
            v32 = v35;
            if ( v35 )
            {
              CAppSwitch::_WindowEnumCallback_::_81_::_lambda_1_::operator()((__int64)&v37, v10);
            }
            goto LABEL_79;
          }
        }
      }
LABEL_78:
      v32 = v35;
LABEL_79:
      if ( v34 )
      {
        CBaseObject::Release(v34);
      }
      goto LABEL_82;
    case 0x2Bu:
      v13 = CAppSwitch::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
      v14 = CStoryboard::_CreateAndAddNullComponentWithWindow((CStoryboard *)a1, (struct CWindowData *)a2, v13, &v34);
      LODWORD(v9) = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v14, 0x9BDu, 0LL);
        goto LABEL_78;
      }
      goto LABEL_62;
  }
  v32 = v35;
LABEL_82:
  if ( v10 )
  {
    CBaseObject::Release((CBaseObject *)v10);
  }
  if ( v32 )
  {
    CBaseObject::Release(v32);
  }
LABEL_86:
  result = 1;
  *v39 = (_DWORD)v9;
  return result;
}
