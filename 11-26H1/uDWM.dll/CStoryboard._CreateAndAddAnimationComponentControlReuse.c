/*
 * XREFs of ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_Create3DComponent@CGroupingStoryboard@@IEAAJPEAVCWindowData@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddCrossfadeAnimationComponent@CSSCrossFade@@MEAAJPEAVCWindowData@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStoryboard::_CreateAndAddAnimationComponentControlReuse(
        CStoryboard *this,
        struct CWindowData *a2,
        char a3,
        int a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        int a7,
        char a8,
        struct CAnimationComponent **a9)
{
  bool v9; // zf
  signed __int32 v14; // eax
  unsigned int v15; // ebx
  CBaseObject *v16; // rcx
  unsigned int v18; // [rsp+20h] [rbp-48h]
  CBaseObject *v19; // [rsp+78h] [rbp+10h] BYREF

  v9 = *((_QWORD *)a2 + 55) == 0LL;
  v19 = 0LL;
  if ( v9 )
  {
    v15 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      0x80004005,
      0x15CBu,
      0LL);
    goto LABEL_10;
  }
  if ( ((*(__int64 (__fastcall **)(CStoryboard *, _QWORD))(*(_QWORD *)this + 120LL))(
          this,
          *((_DWORD *)a2 + 186) & 0xFFF) & 4) != 0 )
  {
    *((_DWORD *)a2 + 186) |= 0x4000000u;
  }
  v14 = CTransitionVisualController::CreateAnimationComponent(
          *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
          a2,
          *((_DWORD *)a2 + 186),
          a3,
          a4,
          this,
          a5,
          a6,
          a7,
          a8,
          &v19);
  v15 = v14;
  if ( v14 < 0 )
  {
    v18 = 5587;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v14, v18, 0LL);
    goto LABEL_10;
  }
  v14 = CStoryboard::_AddAnimationComponent(this, v19);
  v15 = v14;
  if ( v14 < 0 )
  {
    v18 = 5588;
    goto LABEL_9;
  }
  v16 = v19;
  *a9 = v19;
  if ( !v16 )
  {
    return v15;
  }
  CBaseObject::AddRef(v16);
LABEL_10:
  if ( v19 )
  {
    CBaseObject::Release(v19);
  }
  return v15;
}
