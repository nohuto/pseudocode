/*
 * XREFs of IoGetLowerDeviceObjectWithTag
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     IoGetLowerDeviceObject
 *     IopCheckDeviceFlags
 *     IopSynchronousCall
 *     PiControlGetDeviceStack
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

void *__fastcall IoGetLowerDeviceObjectWithTag(__int64 a1, ULONG a2)
{
  KIRQL v4; // al
  __int64 v5; // rcx
  KIRQL v6; // di
  int v7; // r8d
  void *v8; // rbx
  void *v10; // rcx

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  v5 = *(_QWORD *)(a1 + 312);
  v6 = v4;
  v7 = *(_DWORD *)(v5 + 32);
  if ( (v7 & 0xF) != 0 && ((v7 & 0xE) != 0 || !*(_QWORD *)(v5 + 48)) )
  {
    v8 = 0LL;
  }
  else
  {
    v10 = *(void **)(v5 + 48);
    v8 = 0LL;
    if ( v10 )
    {
      v8 = v10;
      ObfReferenceObjectWithTag(v10, a2);
    }
  }
  KeReleaseQueuedSpinLock(0xAuLL, v6);
  return v8;
}
