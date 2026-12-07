/*
 * XREFs of ?UpdateMuxPosition@DISPLAY_MUX_PAIRING@@QEAAXXZ
 * Callers:
 *     ?UpdateMuxPosition@DISPLAY_MUX_MGR@@QEAAXXZ
 * Callees:
 *     ?DestroyActivePairing@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 *     ?SetPairingStatus@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J@Z
 *     ?UpdateMuxPosition@DISPLAY_MUX_DEVICE@@QEAAXXZ
 *     ?UpdateMuxProperties@DISPLAY_MUX_PAIRING@@AEAAJW4MUX_GPU_CHILD@@_N@Z
 */

void __fastcall DISPLAY_MUX_PAIRING::UpdateMuxPosition(DISPLAY_MUX_DEVICE **this)
{
  signed int updated; // edi

  DISPLAY_MUX_DEVICE::UpdateMuxPosition(this[1]);
  updated = DISPLAY_MUX_PAIRING::UpdateMuxProperties((__int64)this, *((_DWORD *)this[1] + 18), 1);
  if ( updated < 0 )
  {
    DISPLAY_MUX_PAIRING::DestroyActivePairing((DISPLAY_MUX_PAIRING *)this, 4);
    DISPLAY_MUX_PAIRING::SetPairingStatus((DISPLAY_MUX_PAIRING *)this, 8, updated);
  }
}
