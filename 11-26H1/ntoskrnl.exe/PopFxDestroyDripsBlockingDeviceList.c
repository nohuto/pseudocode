/*
 * XREFs of PopFxDestroyDripsBlockingDeviceList
 * Callers:
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogTakeAction
 *     PopFxBuildDripsBlockingDeviceList
 * Callees:
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     PopFxDereferenceDevice
 */

void __fastcall PopFxDestroyDripsBlockingDeviceList(_QWORD *a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  void *v4; // rcx
  signed __int64 v5; // r8
  ULONG_PTR v6; // rtt

  while ( 1 )
  {
    v2 = (__int64 *)*a1;
    if ( (_QWORD *)*a1 == a1 )
    {
      break;
    }
    if ( (_QWORD *)v2[1] != a1 || (v3 = *v2, *(__int64 **)(*v2 + 8) != v2) )
    {
      __fastfail(3u);
    }
    *a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    v4 = (void *)v2[3];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'MXFP');
      v2[3] = 0LL;
      *((_DWORD *)v2 + 8) = 0;
    }
    PopFxDereferenceDevice((__int64)(v2 - 114), 3);
  }
  _m_prefetchw(&PopFxBlockingDeviceListLock);
  v5 = PopFxBlockingDeviceListLock - 16;
  if ( PopFxBlockingDeviceListLock >> 4 <= 1 )
  {
    v5 = 0LL;
  }
  if ( (PopFxBlockingDeviceListLock & 2) != 0
    || (v6 = PopFxBlockingDeviceListLock,
        v6 != _InterlockedCompareExchange64(
                (volatile signed __int64 *)&PopFxBlockingDeviceListLock,
                v5,
                PopFxBlockingDeviceListLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&PopFxBlockingDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxBlockingDeviceListLock);
  KeLeaveCriticalRegion();
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
}
