/*
 * XREFs of PopBatterySetChargeLimitControl
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 */

NTSTATUS __fastcall PopBatterySetChargeLimitControl(__int64 a1, int a2, int a3)
{
  int v3; // eax
  IRP *v5; // rcx
  _DWORD v7[4]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 108);
  v7[1] = a2;
  v5 = *(IRP **)(a1 + 56);
  v7[2] = a3;
  v7[0] = v3;
  PopPrepareIoctl(v5, 0x29407Cu, 0, (struct _IRP *)v7, 0xCu, 0);
  return IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
}
