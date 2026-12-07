/*
 * XREFs of ?OnSetDesktopColorEffect@CFullScreenMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 * Callers:
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateColorTransform@CFullScreenMagnifier@@AEAAJXZ
 */

__int64 __fastcall CFullScreenMagnifier::OnSetDesktopColorEffect(
        CFullScreenMagnifier *this,
        const struct MilColorTransform *a2)
{
  signed __int32 updated; // eax
  unsigned __int32 v3; // ebx

  *(_OWORD *)((char *)this + 52) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 68) = *((_OWORD *)a2 + 1);
  *(_OWORD *)((char *)this + 84) = *((_OWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 100) = *((_OWORD *)a2 + 3);
  *(_OWORD *)((char *)this + 116) = *((_OWORD *)a2 + 4);
  *(_OWORD *)((char *)this + 132) = *((_OWORD *)a2 + 5);
  *((_DWORD *)this + 37) = *((_DWORD *)a2 + 24);
  updated = CFullScreenMagnifier::UpdateColorTransform(this);
  v3 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xE6u, 0LL);
  }
  return v3;
}
