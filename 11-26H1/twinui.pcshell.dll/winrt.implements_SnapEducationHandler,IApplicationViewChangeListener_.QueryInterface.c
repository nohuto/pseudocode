/*
 * XREFs of ?QueryInterface@?$implements@VSnapEducationHandler@@UIApplicationViewChangeListener@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@?$root_implements@VSnapEducationHandler@@UIApplicationViewChangeListener@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::implements<SnapEducationHandler,IApplicationViewChangeListener>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::root_implements<SnapEducationHandler,IApplicationViewChangeListener>::query_interface(
           (volatile signed __int64 *)(a1 + 8),
           a2,
           a3);
}
