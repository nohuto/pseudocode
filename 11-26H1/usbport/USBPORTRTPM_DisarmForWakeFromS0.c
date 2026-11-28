/*
 * XREFs of USBPORTRTPM_DisarmForWakeFromS0 @ 0x1800438DC
 * Callers:
 *     USBPORTRTPM_DisarmingForWakeOnPowerRequired @ 0x180044D40 (USBPORTRTPM_DisarmingForWakeOnPowerRequired.c)
 * Callees:
 *     USBPORT_DisarmHcForWake @ 0x1800365E4 (USBPORT_DisarmHcForWake.c)
 */

void __fastcall USBPORTRTPM_DisarmForWakeFromS0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v3 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32);
    v4 = *(_QWORD *)(v1 + 40);
    v3 *= 32LL;
    *(_DWORD *)(v3 + v4) = 1683453042;
    *(_QWORD *)(v3 + v4 + 8) = 0LL;
    *(_QWORD *)(v3 + v4 + 16) = 0LL;
    *(_QWORD *)(v3 + v4 + 24) = 0LL;
  }
  USBPORT_DisarmHcForWake(a1);
}
