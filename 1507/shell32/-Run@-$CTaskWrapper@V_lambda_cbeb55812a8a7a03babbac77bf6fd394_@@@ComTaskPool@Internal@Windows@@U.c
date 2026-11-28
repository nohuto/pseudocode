/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803F9330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cbeb55812a8a7a03babbac77bf6fd394_>::Run(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)(a1 + 16));
}
