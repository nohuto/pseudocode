/*
 * XREFs of HidpFdoFreeCollectionResources @ 0x1800416A0
 * Callers:
 *     HidpFdoFreeDeviceResources @ 0x18003F4C8 (HidpFdoFreeDeviceResources.c)
 * Callees:
 *     HidpCollectionFreeUnreadReports @ 0x18001D1D4 (HidpCollectionFreeUnreadReports.c)
 */

void __fastcall HidpFdoFreeCollectionResources(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  PVOID v4; // rcx
  PVOID *v5; // rcx
  PVOID v6; // r8
  PVOID v7; // rcx

  v3 = *(_QWORD *)(a1 + 152) + 424LL * a2;
  if ( *(_BYTE *)(v3 + 292) )
  {
    v4 = *(PVOID *)(v3 + 240);
    if ( v4 && v4 != MmBadPointer )
      ExFreePoolWithTag(v4, 0);
    *(_QWORD *)(v3 + 240) = MmBadPointer;
    v5 = (PVOID *)(v3 + 312);
  }
  else
  {
    v5 = (PVOID *)(v3 + 312);
    v6 = *(PVOID *)(v3 + 312);
    if ( v6 && v6 != MmBadPointer )
    {
      ExFreePoolWithTag(*(PVOID *)(v3 + 312), 0);
      v5 = (PVOID *)(v3 + 312);
    }
  }
  *v5 = MmBadPointer;
  v7 = *(PVOID *)(v3 + 304);
  if ( v7 && v7 != MmBadPointer )
    ExFreePoolWithTag(v7, 0);
  *(_QWORD *)(v3 + 304) = MmBadPointer;
  HidpCollectionFreeUnreadReports(a1, v3);
}
