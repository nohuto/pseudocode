/*
 * XREFs of ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 * Callers:
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTransitionVisualController::_SetDesktopId(CTransitionVisualController *this, __int64 a2)
{
  unsigned int v2; // ebx
  bool v4; // zf
  signed __int32 LastError; // eax
  DWORD v7; // r9d
  unsigned int v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v4 = *((_QWORD *)this + 12) == -1LL;
  v10 = 0LL;
  if ( !v4 )
  {
    if ( *((_QWORD *)this + 12) == a2 )
    {
      return v2;
    }
    v9 = 2956;
LABEL_13:
    v7 = -2003304443;
    v2 = -2003304443;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v7,
      v9,
      0LL);
    return v2;
  }
  SetLastError(0);
  if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v10) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    v9 = 2941;
    if ( (v2 & 0x80000000) == 0 )
    {
      v2 = -2003304445;
    }
    v7 = v2;
    goto LABEL_14;
  }
  if ( v10 != a2 )
  {
    v9 = 2950;
    goto LABEL_13;
  }
  *((_QWORD *)this + 12) = a2;
  return v2;
}
