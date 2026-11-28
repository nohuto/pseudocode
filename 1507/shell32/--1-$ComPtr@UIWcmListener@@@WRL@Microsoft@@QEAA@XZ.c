/*
 * XREFs of ??1?$ComPtr@UIWcmListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E8704
 * Callers:
 *     ?dtor$1@?0???1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA @ 0x18017731B (-dtor$1@-0---1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWcmListener>::~ComPtr<IWcmListener>(CWcmListener **a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IWcmListener>::InternalRelease(a1, a2);
}
