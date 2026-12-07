/*
 * XREFs of IopCheckDeviceAndDriver
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopIncrementDeviceObjectRefCount
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall IopCheckDeviceAndDriver(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // si
  SIZE_T v5; // r9
  unsigned int v6; // ebx
  __int64 v8; // r8

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  v5 = *(unsigned int *)(*(_QWORD *)(a2 + 312) + 32LL);
  if ( (v5 & 0x1F) != 0 || (v8 = *(unsigned int *)(a2 + 48), (v8 & 0x80u) != 0LL) )
  {
    v6 = -1073741810;
  }
  else if ( (*(_DWORD *)(a2 + 48) & 8) == 0
         || !*(_DWORD *)(a2 + 4)
         || *(_QWORD *)(a1 + 40)
         || (*(_DWORD *)(a1 + 84) & 0x400) != 0 )
  {
    IopIncrementDeviceObjectRefCount(a2, 0, v8, v5);
    v6 = 0;
  }
  else
  {
    v6 = -1073741790;
  }
  KeReleaseQueuedSpinLock(0xAuLL, v4);
  return v6;
}
