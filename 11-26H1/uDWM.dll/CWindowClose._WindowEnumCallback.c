/*
 * XREFs of ?_WindowEnumCallback@CWindowClose@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CWindowClose::_WindowEnumCallback(CStoryboard *a1, struct CWindowData *a2, char a3, signed __int32 *a4)
{
  signed __int32 v4; // edi
  int v8; // eax
  signed __int32 v9; // eax
  CBaseObject *v10; // rbx
  CAnimatedTransitionVisual *v11; // rcx
  char result; // al
  struct tagRECT v13; // [rsp+30h] [rbp-18h] BYREF
  CBaseObject *v14; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v14 = 0LL;
  if ( (a3 & 1) != 0 && (*((_DWORD *)a2 + 186) & 0xFFF) == 0x55 )
  {
    v8 = (*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)a1 + 112LL))(a1);
    v9 = CStoryboard::_CreateAndAddAnimationComponent(a1, a2, 1, v8, &v14);
    v10 = v14;
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v9, 0x134Au, 0LL);
    }
    else
    {
      CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v14 + 5), 1.0);
      CAnimatedTransitionVisual::SetEndAlpha(*((CAnimatedTransitionVisual **)v10 + 5), 0.0);
      v11 = (CAnimatedTransitionVisual *)*((_QWORD *)v10 + 5);
      v13 = *(struct tagRECT *)((char *)v10 + 88);
      CAnimatedTransitionVisual::SetBeginRect(v11, &v13);
      CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v10 + 5), &v13);
      if ( *((_DWORD *)v10 + 17) != 2 )
      {
        *((_DWORD *)v10 + 17) = 1;
      }
    }
    if ( v10 )
    {
      CBaseObject::Release(v10);
    }
  }
  result = 1;
  *a4 = v4;
  return result;
}
