/*
 * XREFs of ?_EnsureResources@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?Initialize@CLivePreview@@MEAAJXZ
 * Callees:
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::_EnsureResources(struct CContainerVisual **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  v2 = CContainerVisual::Create(this + 42);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x57Du, 0LL);
  }
  else
  {
    v4 = CContainerVisual::Create(this + 43);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x57Eu, 0LL);
    }
    else
    {
      v5 = CContainerVisual::Create(this + 44);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x57Fu, 0LL);
      }
      else
      {
        v6 = CCanvasVisual::Create(this + 45);
        v3 = v6;
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x580u, 0LL);
        }
      }
    }
  }
  return v3;
}
