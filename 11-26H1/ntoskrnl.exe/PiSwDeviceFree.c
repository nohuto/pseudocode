/*
 * XREFs of PiSwDeviceFree
 * Callers:
 *     PiSwDeviceDereference
 * Callees:
 *     ExFreePoolWithTag
 *     PiSwFreeInterfaceList
 *     PiSwFreePdoAssociationsList
 *     PiSwInstanceInfoFree
 *     PiSwPnPInfoFree
 *     PiSwQueuedCreateInfoFree
 *     PnpFreeDevPropertyArray
 */

void __fastcall PiSwDeviceFree(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  _QWORD *v5; // rdx

  PiSwInstanceInfoFree(a1 + 8);
  PiSwPnPInfoFree(a1 + 24);
  v2 = *(void **)(a1 + 80);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'WpnP');
    *(_OWORD *)(a1 + 72) = 0LL;
  }
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    PiSwQueuedCreateInfoFree(v3);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v4 = *(void **)(a1 + 152);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'WpnP');
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v5 = *(_QWORD **)(a1 + 168);
  if ( v5 )
  {
    PnpFreeDevPropertyArray(*(_DWORD *)(a1 + 176), v5, 0x57706E50u);
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_DWORD *)(a1 + 176) = 0;
  }
  PiSwFreeInterfaceList((_QWORD **)(a1 + 184));
  PiSwFreePdoAssociationsList((PVOID **)(a1 + 128));
}
