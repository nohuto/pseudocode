/*
 * XREFs of PnpInitializeProcessor
 * Callers:
 *     KeStartDynamicProcessor
 * Callees:
 *     PnpRequestDeviceAction
 */

__int64 PnpInitializeProcessor()
{
  void *v0; // rcx
  __int128 v2; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0LL;
  v0 = (void *)*((_QWORD *)IopRootDeviceNode + 4);
  DWORD2(v2) = 1;
  PnpRequestDeviceAction(v0, 6, 0, (__int64 *)&v2, 0LL, 0LL, 0LL);
  return 0LL;
}
