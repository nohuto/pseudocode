/*
 * XREFs of DpiFdoWaitWakePoCompletionWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoArmWaitWake
 *     DpiFdoDriverDisarmWaitWake
 */

void __fastcall DpiFdoWaitWakePoCompletionWorkItem(_DEVICE_OBJECT *IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  __int64 DeviceExtension; // rbx
  _BYTE *v5; // rdi
  PERESOURCE *v6; // r14
  int v7; // eax

  DeviceExtension = (__int64)IoObject->DeviceExtension;
  *(_DWORD *)(DeviceExtension + 2752) = 1;
  if ( (unsigned int)((_DWORD)Context + 0x3FFFFFFF) <= 1 || (_DWORD)Context == -1073741637 )
  {
    KeEnterCriticalRegion();
    v5 = (_BYTE *)(DeviceExtension + 484);
    if ( *(_BYTE *)(DeviceExtension + 484) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(DeviceExtension + 24) + 64LL) + 4232LL));
    }
    v6 = (PERESOURCE *)(DeviceExtension + 168);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
    *(_BYTE *)(DeviceExtension + 2726) = 0;
  }
  else
  {
    v5 = (_BYTE *)(DeviceExtension + 484);
    if ( (int)Context < 0 )
    {
      KeEnterCriticalRegion();
      if ( *v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(DeviceExtension + 24) + 64LL) + 4232LL));
      }
    }
    else
    {
      KeEnterCriticalRegion();
      if ( *v5 )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
    v6 = (PERESOURCE *)(DeviceExtension + 168);
    if ( *(_BYTE *)(DeviceExtension + 2727) )
    {
      v7 = DpiFdoArmWaitWake(IoObject);
      if ( v7 < 0 )
      {
        WdLogSingleEntry1(2LL, v7);
        WdLogGlobalForLineNumber = 579;
      }
    }
  }
  DpiFdoDriverDisarmWaitWake(DeviceExtension);
  if ( *v5 )
  {
    DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
  }
  ExReleaseResourceLite(*v6);
  KeLeaveCriticalRegion();
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 64), DpiFdoArmWaitWake, 0x20u);
}
