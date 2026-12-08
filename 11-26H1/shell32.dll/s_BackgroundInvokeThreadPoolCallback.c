/*
 * XREFs of ?s_BackgroundInvokeThreadPoolCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     ResultFromKnownLastError
 */

void __fastcall s_BackgroundInvokeThreadPoolCallback(PTP_CALLBACK_INSTANCE Instance, char *Context)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_45080165>::GetImpl'::`2'::impl);
  *((_QWORD *)Context + 10) = Context + 72;
  if ( !SHCreateThread(
          (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
          Context,
          *((_QWORD *)Context + 1) != 0LL ? 104 : 40,
          (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync)
    && ResultFromKnownLastError() < 0 )
  {
    SafeReleaseMarshalInterface((struct IStream **)Context);
    SafeReleaseMarshalInterface((struct IStream **)Context + 1);
    SafeRelease<IUpdatableItemSet>((IUnknown *)Context + 8);
    CoTaskMemFree(*((LPVOID *)Context + 2));
    CoTaskMemFree(*((LPVOID *)Context + 5));
    CoTaskMemFree(Context);
  }
}
