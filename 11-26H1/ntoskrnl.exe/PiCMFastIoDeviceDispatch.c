/*
 * XREFs of PiCMFastIoDeviceDispatch
 * Callers:
 *     <none>
 * Callees:
 *     IoIs32bitProcess
 *     PiCMHandleIoctl
 */

char __fastcall PiCMFastIoDeviceDispatch(
        __int64 a1,
        __int64 a2,
        volatile void *a3,
        unsigned int a4,
        char *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  BOOLEAN v10; // al

  v10 = IoIs32bitProcess(0LL);
  *(_DWORD *)a8 = PiCMHandleIoctl(a3, a4, a5, a6, (char *)(a8 + 8), a7, v10);
  return 1;
}
