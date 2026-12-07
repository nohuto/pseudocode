/*
 * XREFs of ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddGutterAnimationComponentsForRect@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEBUtagRECT@@2PEAPEAVCAnimationComponent@@3@Z
 *     ?_CreateAndAddNullComponentWithWindowScreen@CStoryboard@@IEAAJPEAVCWindowData@@H_NPEAPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CVirtualDesktopSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?OnBeginTransitionRequest@CTabletModeTransition@@UEAAJXZ
 * Callees:
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CStoryboard::_AddAnimationComponent(CStoryboard *this, struct CAnimationComponent *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r8d
  signed __int32 v5; // edi
  unsigned int v6; // eax
  unsigned int v7; // eax
  struct CAnimationComponent *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  CBaseObject::AddRef(a2);
  v3 = *((_DWORD *)this + 30);
  v4 = v3 + 1;
  if ( v3 + 1 < v3 )
  {
    v5 = -2147024362;
    v7 = 183;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v7, 0LL);
    v6 = 5720;
    goto LABEL_8;
  }
  if ( v4 <= *((_DWORD *)this + 29) )
  {
    *(_QWORD *)(*((_QWORD *)this + 12) + 8LL * v3) = v9;
    *((_DWORD *)this + 30) = v4;
    goto LABEL_4;
  }
  v5 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 96, 8u, 1, &v9);
  if ( v5 < 0 )
  {
    v7 = 194;
    goto LABEL_7;
  }
LABEL_4:
  v5 = CTransitionVisualController::AddAnimationComponent(
         *((CContainerVisual ***)CDesktopManager::s_pDesktopManagerInstance + 24),
         v9);
  if ( v5 < 0 )
  {
    v6 = 5721;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v5, v6, 0LL);
    CStoryboard::_RemoveAnimationComponent(this, (struct CVisualProxy ***)v9);
  }
  return (unsigned int)v5;
}
