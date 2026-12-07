/*
 * XREFs of ?EnsureWindowArrangementTransition@CWindowList@@AEAAJXZ
 * Callers:
 *     ?OnWindowArrangementContinue@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ??0CWindowArrangementTransition@@QEAA@PEAVCWindowList@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowList::EnsureWindowArrangementTransition(CWindowList *this)
{
  unsigned int v1; // edi
  CWindowArrangementTransition *v4; // rax
  CWindowArrangementTransition *v5; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 70) )
  {
    v4 = (CWindowArrangementTransition *)operator new(0x18uLL);
    if ( v4 )
    {
      v5 = CWindowArrangementTransition::CWindowArrangementTransition(v4, this);
      *((_QWORD *)this + 70) = v5;
      if ( v5 )
      {
        return v1;
      }
    }
    else
    {
      *((_QWORD *)this + 70) = 0LL;
    }
    v1 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1FADu, 0LL);
  }
  return v1;
}
