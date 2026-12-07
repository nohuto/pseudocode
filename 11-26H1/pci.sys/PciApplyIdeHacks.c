/*
 * XREFs of PciApplyIdeHacks
 * Callers:
 *     PciApplyInitialHacks
 * Callees:
 *     PciConfigureIdeController
 *     PciSlotPresentInParentMethod
 */

char __fastcall PciApplyIdeHacks(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 40) == 4165 && (result = 33, *(_WORD *)(a1 + 42) == 0xC621) )
  {
    *(_BYTE *)(a1 + 47) &= 0xFAu;
  }
  else
  {
    if ( PciEnableNativeModeATA
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && !_bittest64((const signed __int64 *)(a1 + 1744), 0x23u) )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40uLL);
    }
  }
  return result;
}
