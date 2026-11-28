/*
 * XREFs of PciApplyIdeHacks @ 0x1C0049C6C
 * Callers:
 *     PciApplyInitialHacks @ 0x1C0034210 (PciApplyInitialHacks.c)
 * Callees:
 *     PciConfigureIdeController @ 0x1C0014C94 (PciConfigureIdeController.c)
 *     PciSlotPresentInParentMethod @ 0x1C00482EC (PciSlotPresentInParentMethod.c)
 */

char __fastcall PciApplyIdeHacks(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 32) == 4165 && (result = 33, *(_WORD *)(a1 + 34) == 0xC621) )
  {
    *(_BYTE *)(a1 + 39) &= 0xFAu;
  }
  else
  {
    if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine)
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && (*(_QWORD *)(a1 + 1440) & 0x800000000LL) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x40uLL);
  }
  return result;
}
