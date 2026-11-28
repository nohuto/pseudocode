/*
 * XREFs of PciAtsInterface_SetAts @ 0x1400354D0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     ExpressSetAtsControl @ 0x140036414 (ExpressSetAtsControl.c)
 */

__int64 __fastcall PciAtsInterface_SetAts(__int64 a1, char a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  KIRQL v5; // r14
  __int64 v6; // r8
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = 0;
  v8 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 280));
  PciReadDeviceConfig(*(_QWORD *)(v2 + 8), (unsigned __int8 *)&v8, *(unsigned __int16 *)(v2 + 274) + 6, 2u);
  if ( v8 < 0 == a2 )
  {
    v3 = -1073741811;
  }
  else
  {
    LOBYTE(v6) = a2;
    ExpressSetAtsControl(v2, &v8, v6);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 280), v5);
  return v3;
}
