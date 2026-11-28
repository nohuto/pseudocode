/*
 * XREFs of PciTdispDestroyDevice @ 0x140089F70
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciIdeRemoveDevice @ 0x1400350F0 (PciIdeRemoveDevice.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciTdispHostInterfaceLockAcquire @ 0x14008A058 (PciTdispHostInterfaceLockAcquire.c)
 */

void __fastcall PciTdispDestroyDevice(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rcx
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+32h] [rbp+Ah]
  char v6; // [rsp+33h] [rbp+Bh]
  char v7; // [rsp+34h] [rbp+Ch]
  char v8; // [rsp+35h] [rbp+Dh]

  v1 = *(_BYTE *)(a1 + 2377) == 0;
  v8 = 0;
  if ( !v1 )
  {
    v3 = *(_QWORD *)(a1 + 216);
    if ( v3 )
      PciIdeRemoveDevice(v3);
    v4 = *(_DWORD *)(a1 + 32) >> 8;
    v5 = *(_BYTE *)(a1 + 32);
    v6 = *(_BYTE *)(a1 + 36) & 0x1F;
    v7 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
    PciTdispHostInterfaceLockAcquire(0LL);
    if ( PciTdispHostInterfaceOpen )
    {
      ((void (__fastcall *)(__int64, __int16 *))qword_140059848)(qword_140059828, &v4);
      *(_BYTE *)(a1 + 2377) = 0;
    }
    ExReleaseResourceLite(&PciTdispHostInterfaceLock);
    KeLeaveCriticalRegion();
  }
}
