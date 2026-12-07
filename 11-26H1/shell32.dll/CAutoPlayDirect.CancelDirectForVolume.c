/*
 * XREFs of ?CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ
 */

// attributes: thunk
__int64 __fastcall CAutoPlayDirect::CancelDirectForVolume(CAutoPlayDirect *this)
{
  return CAutoPlayParams::ClearDirectVolume();
}
