/*
 * XREFs of WINRT_IMPL_RoGetAgileReference
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@W4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@W4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z
 *     ?get_agile_reference@impl@winrt@@YA?AUhresult@2@AEBUguid@2@PEAXPEAPEAX@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT WINRT_IMPL_RoGetAgileReference(
        enum AgileReferenceOptions options,
        const IID *const riid,
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  return RoGetAgileReference(options, riid, pUnk, ppAgileReference);
}
