/*
 * XREFs of USBPORT_CheckAndArmHcForWake @ 0x1800360B0
 * Callers:
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x180030550 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ArmHcForWake @ 0x180035C00 (USBPORT_ArmHcForWake.c)
 *     USBPORT_DisarmHcForWake @ 0x1800365E4 (USBPORT_DisarmHcForWake.c)
 */

__int64 __fastcall USBPORT_CheckAndArmHcForWake(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // ebp
  KIRQL v4; // r12
  _QWORD *i; // rbx
  int v6; // eax

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  for ( i = *(_QWORD **)(v1 + 1296); i != (_QWORD *)(v1 + 1296); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x43737542u);
    if ( *((_DWORD *)i - 1) == 1 && *((_DWORD *)i - 7) == 1 )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1312), v4);
  v6 = *(_DWORD *)(v1 + 1676);
  if ( v3 )
  {
    *(_DWORD *)(v1 + 1676) = v6 | 1;
    return USBPORT_ArmHcForWake(a1, 0);
  }
  else
  {
    *(_DWORD *)(v1 + 1676) = v6 & 0xFFFFFFFE;
    return USBPORT_DisarmHcForWake(a1);
  }
}
