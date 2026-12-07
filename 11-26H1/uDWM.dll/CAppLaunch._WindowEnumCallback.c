/*
 * XREFs of ?_WindowEnumCallback@CAppLaunch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create3DComponent@CGroupingStoryboard@@IEAAJPEAVCWindowData@@@Z
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_RecordMonitorRectForWindow@CLaunchSwitchBase@@IEAAXPEBVCWindowData@@@Z
 *     ?_WindowEnumCallback@CGroupingStoryboard@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?ContainsRect@@YA_NAEBUtagRECT@@0@Z
 *     ?GetPVLTarget@CAppLaunch@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 */

char __fastcall CAppLaunch::_WindowEnumCallback(__int64 a1, struct tagRECT *a2, char a3, signed __int32 *a4)
{
  CAnimatedTransitionVisual **v8; // rbx
  __int16 right; // r8
  int v10; // r8d
  signed __int32 v11; // edi
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  signed __int32 v16; // eax
  int v17; // r10d
  int PVLTarget; // eax
  signed __int32 v19; // eax
  int v20; // r10d
  int v21; // eax
  signed __int32 v22; // eax
  CAnimatedTransitionVisual *v23; // rcx
  int v24; // r8d
  char result; // al
  struct tagRECT v26; // [rsp+30h] [rbp-28h] BYREF
  struct CAnimationComponent *v27; // [rsp+68h] [rbp+10h] BYREF

  CGroupingStoryboard::_WindowEnumCallback((CStoryboard *)a1, (__int64)a2, a3, a4);
  v8 = 0LL;
  right = a2[46].right;
  v27 = 0LL;
  v10 = right & 0xFFF;
  v11 = 0;
  if ( (a3 & 1) == 0 )
  {
    if ( (a3 & 4) == 0 )
    {
      goto LABEL_26;
    }
    v24 = v10 - 1;
    if ( v24 )
    {
      if ( (unsigned int)(v24 - 2) >= 2 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 168) = 1;
    }
    CLaunchSwitchBase::_RecordMonitorRectForWindow((CLaunchSwitchBase *)a1, (const struct CWindowData *)a2);
    goto LABEL_24;
  }
  v12 = v10 - 1;
  if ( !v12 || (v13 = v12 - 2) == 0 || (v14 = v13 - 1) == 0 )
  {
LABEL_7:
    v16 = CGroupingStoryboard::_Create3DComponent((CGroupingStoryboard *)a1, (struct CWindowData *)a2);
    v11 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v16, 0x901u, 0LL);
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  v15 = v14 - 18;
  if ( v15 )
  {
    if ( v15 != 8 )
    {
      goto LABEL_26;
    }
    goto LABEL_7;
  }
  if ( !ContainsRect((const struct tagRECT *)(a1 + 152), a2 + 3) )
  {
    goto LABEL_26;
  }
  if ( *(_BYTE *)(a1 + 168) )
  {
    PVLTarget = CAppLaunch::GetPVLTarget(a1, v17);
    v19 = CStoryboard::_CreateAndAddNullComponentWithWindow(
            (CStoryboard *)a1,
            (struct CWindowData *)a2,
            PVLTarget,
            &v27);
    v11 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v19, 0x90Bu, 0LL);
    }
    goto LABEL_13;
  }
  if ( !CWindowData::IsWindowVisibleAndUncloaked((CWindowData *)a2) )
  {
    goto LABEL_26;
  }
  v21 = CAppLaunch::GetPVLTarget(a1, v20);
  v22 = CStoryboard::_CreateAndAddAnimationComponent((CStoryboard *)a1, (struct CWindowData *)a2, 0, v21, &v27);
  v11 = v22;
  if ( v22 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v22, 0x911u, 0LL);
LABEL_13:
    v8 = (CAnimatedTransitionVisual **)v27;
    goto LABEL_24;
  }
  v8 = (CAnimatedTransitionVisual **)v27;
  v23 = (CAnimatedTransitionVisual *)*((_QWORD *)v27 + 5);
  v26 = *(struct tagRECT *)((char *)v27 + 88);
  CAnimatedTransitionVisual::SetBeginRect(v23, &v26);
  CAnimatedTransitionVisual::SetEndRect(v8[5], &v26);
LABEL_24:
  if ( v8 )
  {
    CBaseObject::Release((CBaseObject *)v8);
  }
LABEL_26:
  result = 1;
  *a4 = v11;
  return result;
}
