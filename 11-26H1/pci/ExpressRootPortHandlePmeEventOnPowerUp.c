/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp @ 0x14000F438
 * Callers:
 *     ExpressBridgePowerUp @ 0x140016BD4 (ExpressBridgePowerUp.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  v7 = 0;
  *a2 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 440LL) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v5 + 136LL),
      *(_DWORD *)(v5 + 8),
      (unsigned __int8 *)&v7,
      *(unsigned __int8 *)(v5 + 929) + 32,
      4u);
    result = v7;
    if ( (v7 & 0x10000) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 3056);
      if ( (unsigned __int64)(v6 - *(_QWORD *)(a1 + 3048)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v6 & 0x1F) + 2984) = result;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 3056));
        return PciRootPmeEventDispatcherRegisterEvent(**(_QWORD **)(a1 + 8), 0LL);
      }
    }
  }
  return result;
}
