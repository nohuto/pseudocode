/*
 * XREFs of ?UpdateLayout@CCanvasVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CPrimitiveGroupVisual@@UEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 */

__int64 __fastcall CCanvasVisual::UpdateLayout(CCanvasVisual *this)
{
  signed __int32 updated; // eax
  unsigned __int32 v2; // ebx

  updated = CContainerVisual::UpdateLayout(this, 1);
  v2 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x17u, 0LL);
  }
  return v2;
}
