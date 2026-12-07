/*
 * XREFs of ?QueryInterface@CDefViewSink@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefViewSink@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NXZ
 */

HRESULT __fastcall CDefViewSink::QueryInterface(CDefViewSink *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&`CDefViewSink::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
  {
    v7 = (const QITAB *)&`CDefViewSink::QueryInterface'::`7'::qit;
  }
  return QISearch(this, v7, a2, a3);
}
