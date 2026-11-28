/*
 * XREFs of PciCfgDestroyRecord @ 0x14006D0C0
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCfgDestroyRecord(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  void *v6; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  v2 = *(_DWORD **)(a1 + 72);
  if ( v2 )
  {
    *v2 = 0;
    v3 = *(_QWORD *)(a1 + 72);
    v4 = *(_QWORD *)(v3 + 40);
    v5 = *(_QWORD *)(v3 + 48);
    if ( v4 )
      *(_QWORD *)(v4 + 48) = v5;
    if ( v5 )
      *(_QWORD *)(v5 + 40) = v4;
    if ( PciCfgRecordContext == *(_QWORD *)(a1 + 72) )
      PciCfgRecordContext = v5;
    if ( qword_14005BCE8 == *(_QWORD *)(a1 + 72) )
      qword_14005BCE8 = v4;
  }
  KeSetEvent(&Event, 0, 0);
  KeLeaveCriticalRegion();
  v6 = *(void **)(a1 + 72);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x42696350u);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
}
