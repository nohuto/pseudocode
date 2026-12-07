/*
 * XREFs of ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callers:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?IsOOM@@YA_NJ@Z
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall MilInstrumentationHandleFailure_MaybeFailFast(DWORD a1, char a2, int a3, void *a4)
{
  void *v4; // r10
  int v5; // r11d

  v4 = a4;
  v5 = a3;
  if ( a1 == -2003303421 || a1 == -2003302654 || (a2 & 0x10) != 0 && IsOOM(a1) )
  {
    ModuleFailFastForHRESULT(a1, v4);
  }
  if ( (a2 & 4) != 0 )
  {
    DoStackCapture(a1, v5, (unsigned __int64)v4);
  }
  if ( (a2 & 1) != 0 )
  {
    MilInstrumentationBreak(a2);
  }
}
