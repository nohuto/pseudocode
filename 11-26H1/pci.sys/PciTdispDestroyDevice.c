/*
 * XREFs of PciTdispDestroyDevice
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_SurpriseRemoval
 * Callees:
 *     _guard_dispatch_icall
 *     PciIdeRemoveDevice
 *     PciTdispHostInterfaceLockAcquire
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
    {
      PciIdeRemoveDevice(v3);
    }
    v4 = *(_DWORD *)(a1 + 32) >> 8;
    v5 = *(_BYTE *)(a1 + 32);
    v6 = *(_BYTE *)(a1 + 36) & 0x1F;
    v7 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
    PciTdispHostInterfaceLockAcquire(0);
    if ( PciTdispHostInterfaceOpen )
    {
      ((void (__fastcall *)(__int64, __int16 *))qword_140059848)(qword_140059828, &v4);
      *(_BYTE *)(a1 + 2377) = 0;
    }
    ExReleaseResourceLite(&PciTdispHostInterfaceLock);
    KeLeaveCriticalRegion();
  }
}
