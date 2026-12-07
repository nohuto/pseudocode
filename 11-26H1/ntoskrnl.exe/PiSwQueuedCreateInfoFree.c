/*
 * XREFs of PiSwQueuedCreateInfoFree
 * Callers:
 *     PiSwCloseDevice
 *     PiSwDeviceFree
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiSwQueuedCreateInfoCreate
 * Callees:
 *     ExFreePoolWithTag
 *     PiSwPnPInfoFree
 *     PnpFreeDevPropertyArray
 */

void __fastcall PiSwQueuedCreateInfoFree(PVOID P)
{
  void *v2; // rcx
  void *v3; // rcx
  _QWORD *v4; // rdx

  v2 = *(void **)P;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'WpnP');
    *(_QWORD *)P = 0LL;
  }
  PiSwPnPInfoFree((__int64)P + 8);
  v3 = (void *)*((_QWORD *)P + 7);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'WpnP');
    *((_QWORD *)P + 7) = 0LL;
  }
  v4 = (_QWORD *)*((_QWORD *)P + 9);
  if ( v4 )
  {
    PnpFreeDevPropertyArray(*((_DWORD *)P + 20), v4, 0x57706E50u);
  }
  ExFreePoolWithTag(P, 'WpnP');
}
