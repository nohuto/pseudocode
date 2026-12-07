/*
 * XREFs of DpiAcpiIsLidOpen
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callees:
 *     <none>
 */

bool DpiAcpiIsLidOpen()
{
  return _InterlockedCompareExchange(&dword_14016B530, 0, 0) == 0;
}
