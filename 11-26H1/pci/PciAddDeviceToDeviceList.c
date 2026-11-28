/*
 * XREFs of PciAddDeviceToDeviceList @ 0x140030B6C
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     PciReleaseSpinLockAtHighLevel @ 0x1400037D0 (PciReleaseSpinLockAtHighLevel.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x140010260 (PciAcquireSpinLockAtHighLevel.c)
 */

void __fastcall PciAddDeviceToDeviceList(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  KIRQL v4; // dl
  KIRQL v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  PciAcquireSpinLockAtHighLevel(&PciDeviceListLock, &v5);
  v2 = (_QWORD *)qword_140059AE8;
  v3 = (_QWORD *)(a1 + 160);
  if ( *(__int64 **)qword_140059AE8 != &PciDeviceList )
    __fastfail(3u);
  v4 = v5;
  *v3 = &PciDeviceList;
  v3[1] = v2;
  *v2 = v3;
  qword_140059AE8 = (__int64)v3;
  PciReleaseSpinLockAtHighLevel(&PciDeviceListLock, v4);
}
