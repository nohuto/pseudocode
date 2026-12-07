/*
 * XREFs of ?UpdateHidden@CVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisualPostSubgraph@CVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetExcludeSubtree@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CVisual::UpdateHidden(CVisualProxy **this, __int64 a2, __int64 a3)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx

  v3 = CVisualProxy::SetExcludeSubtree(this[2], *((_DWORD *)this + 10) != 0, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x335u, 0LL);
  }
  return v4;
}
