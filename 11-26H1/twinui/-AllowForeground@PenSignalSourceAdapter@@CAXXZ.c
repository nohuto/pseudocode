/*
 * XREFs of ?AllowForeground@PenSignalSourceAdapter@@CAXXZ @ 0x1802D7B5C
 * Callers:
 *     ?OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@3456@@Z @ 0x1802D7BF0 (-OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenD.c)
 *     ?OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@3456@@Z @ 0x1802D7C40 (-OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPe.c)
 * Callees:
 *     <none>
 */

void PenSignalSourceAdapter::AllowForeground(void)
{
  tagINPUT v0; // [rsp+20h] [rbp-38h] BYREF

  memset(&v0, 0, sizeof(v0));
  SendInput(1u, &v0, 40);
}
