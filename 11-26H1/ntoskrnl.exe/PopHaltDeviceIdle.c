/*
 * XREFs of PopHaltDeviceIdle
 * Callers:
 *     PoInitializeBroadcast
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 */

void PopHaltDeviceIdle()
{
  __int128 *v0; // rbx
  KIRQL v1; // al
  __int128 v2; // [rsp+30h] [rbp-20h] BYREF
  char *v3; // [rsp+40h] [rbp-10h]

  v0 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  v1 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
  byte_140E67A74 = 1;
  if ( dword_140E67A70 )
  {
    LOWORD(v2) = 1;
    v3 = (char *)&v2 + 8;
    BYTE2(v2) = 6;
    *((_QWORD *)&v2 + 1) = (char *)&v2 + 8;
    v0 = &v2;
    DWORD1(v2) = 0;
    PopDeviceIdleSync = (PRKEVENT)&v2;
  }
  KeReleaseSpinLock(&PopDopeGlobalLock, v1);
  if ( v0 )
  {
    KeWaitForSingleObject(v0, Executive, 0, 0, 0LL);
  }
}
