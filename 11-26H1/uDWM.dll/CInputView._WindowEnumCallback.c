/*
 * XREFs of ?_WindowEnumCallback@CInputView@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_GetWPT@CStoryboard@@IEAAPEAVCWindowPropertyTracker@@XZ
 *     ?_SlideWindowVertically@CSlide@@IEAAJPEAVCWindowData@@AEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CInputView::_WindowEnumCallback(CSlide *a1, __int64 a2, char a3, signed __int32 *a4)
{
  signed __int32 v4; // ebx
  CStoryboard *v8; // rcx
  CStoryboard *v9; // rcx
  int v10; // eax
  signed __int32 v11; // eax
  CWindowPropertyTracker *WPT; // rax
  signed __int32 v13; // eax
  CWindowPropertyTracker *v14; // rax
  signed __int32 v15; // eax
  char result; // al
  struct tagRECT v17; // [rsp+30h] [rbp-18h] BYREF
  CBaseObject *v18; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v18 = 0LL;
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_18;
  }
  v17 = 0LL;
  CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)(a2 + 48), &v17);
  v8 = (CStoryboard *)((*(_DWORD *)(a2 + 744) & 0xFFFu) - 2);
  if ( (*(_DWORD *)(a2 + 744) & 0xFFF) != 2 )
  {
    v9 = (CStoryboard *)((*(_DWORD *)(a2 + 744) & 0xFFFu) - 3);
    if ( (*(_DWORD *)(a2 + 744) & 0xFFF) == 3
      || (v9 = (CStoryboard *)((*(_DWORD *)(a2 + 744) & 0xFFFu) - 25), (*(_DWORD *)(a2 + 744) & 0xFFF) == 0x19) )
    {
      WPT = CStoryboard::_GetWPT(v9);
      if ( !CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(WPT, *(HWND *)(a2 + 40), 0) )
      {
        goto LABEL_18;
      }
      v13 = CSlide::_SlideWindowVertically(a1, (struct CWindowData *)a2, &v17, 1, &v18);
      v4 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v13, 0x13DDu, 0LL);
        goto LABEL_16;
      }
      goto LABEL_14;
    }
    v8 = (CStoryboard *)((*(_DWORD *)(a2 + 744) & 0xFFFu) - 26);
    if ( (*(_DWORD *)(a2 + 744) & 0xFFF) != 0x1A )
    {
      if ( (*(_DWORD *)(a2 + 744) & 0xFFF) != 0x2B )
      {
        goto LABEL_18;
      }
      v10 = (*(__int64 (__fastcall **)(CSlide *))(*(_QWORD *)a1 + 112LL))(a1);
      v11 = CStoryboard::_CreateAndAddNullComponentWithWindow(a1, (struct CWindowData *)a2, v10, &v18);
      v4 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v11, 0x13EDu, 0LL);
      }
      goto LABEL_16;
    }
  }
  v14 = CStoryboard::_GetWPT(v8);
  if ( !CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(v14, *(HWND *)(a2 + 40), 1) )
  {
    goto LABEL_18;
  }
  v15 = CSlide::_SlideWindowVertically(a1, (struct CWindowData *)a2, &v17, 0, &v18);
  v4 = v15;
  if ( v15 >= 0 )
  {
LABEL_14:
    *(_BYTE *)(*((_QWORD *)v18 + 5) + 912LL) = 1;
    goto LABEL_16;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v15, 0x13E6u, 0LL);
LABEL_16:
  if ( v18 )
  {
    CBaseObject::Release(v18);
  }
LABEL_18:
  result = 1;
  *a4 = v4;
  return result;
}
