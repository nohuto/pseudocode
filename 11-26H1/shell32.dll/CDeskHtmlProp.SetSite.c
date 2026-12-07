/*
 * XREFs of ?SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ
 */

HRESULT __fastcall CDeskHtmlProp::SetSite(IUnknown **this, struct IUnknown *a2)
{
  HRESULT result; // eax

  result = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)(this - 3));
  if ( result >= 0 )
  {
    return IUnknown_SetSite(this[5], a2);
  }
  return result;
}
