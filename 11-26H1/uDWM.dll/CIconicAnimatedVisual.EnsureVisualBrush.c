/*
 * XREFs of ?EnsureVisualBrush@CIconicAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ?EnsureSecondaryWindowRepresentation@CIconicAnimatedVisual@@QEAAJXZ
 *     ?GetSharedVisualBrush@CSecondaryWindowRepresentation@@QEAAJPEAVCVisualBrush@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CIconicAnimatedVisual::EnsureVisualBrush(CSecondaryWindowRepresentation **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 SharedVisualBrush; // eax

  v2 = CIconicAnimatedVisual::EnsureSecondaryWindowRepresentation((CIconicAnimatedVisual *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x55u, 0LL);
  }
  else if ( !this[29] )
  {
    SharedVisualBrush = CSecondaryWindowRepresentation::GetSharedVisualBrush(
                          this[27],
                          (struct CVisualBrush *)(this + 29));
    v3 = SharedVisualBrush;
    if ( SharedVisualBrush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SharedVisualBrush, 0x59u, 0LL);
    }
  }
  return v3;
}
