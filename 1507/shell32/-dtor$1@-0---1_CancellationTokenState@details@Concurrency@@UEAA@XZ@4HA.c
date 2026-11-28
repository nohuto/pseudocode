/*
 * XREFs of ?dtor$1@?0???1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA @ 0x18017731B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall `Concurrency::details::_CancellationTokenState::~_CancellationTokenState'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWcmListener>::~ComPtr<IWcmListener>(*(_QWORD *)(a2 + 64) + 24LL);
}
