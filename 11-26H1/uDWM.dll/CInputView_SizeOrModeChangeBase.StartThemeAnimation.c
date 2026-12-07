/*
 * XREFs of ?StartThemeAnimation@CInputView_SizeOrModeChangeBase@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CInputView_SizeOrModeChangeBase@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInputView_SizeOrModeChangeBase::StartThemeAnimation(
        CInputView_SizeOrModeChangeBase *this,
        struct CWindowData *a2)
{
  int v4; // eax
  signed __int32 v5; // eax
  unsigned __int32 v6; // esi
  bool v7; // zf
  CAnimatedTransitionVisual **v8; // rbx
  struct tagRECT v10; // [rsp+30h] [rbp-18h] BYREF
  CBaseObject *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(CInputView_SizeOrModeChangeBase *, _QWORD))(*(_QWORD *)this + 112LL))(
         this,
         *((unsigned int *)a2 + 186));
  v5 = CStoryboard::_CreateAndAddAnimationComponent(this, a2, 1, v4, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v5, 0x143Fu, 0LL);
    v8 = (CAnimatedTransitionVisual **)v11;
    if ( !v11 )
    {
      return v6;
    }
    CStoryboard::_RemoveAnimationComponent(this, (struct CVisualProxy ***)v11);
  }
  else
  {
    v7 = (*((_DWORD *)a2 + 186) & 0x1000000) == 0;
    v8 = (CAnimatedTransitionVisual **)v11;
    v10 = *(struct tagRECT *)((char *)v11 + 88);
    if ( !v7 )
    {
      v10 = *(struct tagRECT *)((char *)a2 + 764);
    }
    CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v11 + 5), &v10);
    CAnimatedTransitionVisual::SetEndRect(v8[5], &v10);
  }
  if ( v8 )
  {
    CBaseObject::Release((CBaseObject *)v8);
  }
  return v6;
}
