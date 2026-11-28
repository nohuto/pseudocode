/*
 * XREFs of PciAdjustPmeEnable @ 0x140017494
 * Callers:
 *     PciDisablePme @ 0x14000ABFC (PciDisablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x14002C390 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140006C10 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

void __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  __int64 v6; // rcx
  KSPIN_LOCK *v7; // rbp
  KIRQL v8; // r14
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a1 + 1744) & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFFEFFFuLL);
    }
    if ( !PciIsDeviceConfigSpaceUnavailable(a1) )
    {
      v7 = (KSPIN_LOCK *)(v6 + 1640);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1640));
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
      if ( !a3 )
        v9 = v9 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
      KeReleaseSpinLock(v7, v8);
    }
  }
}
