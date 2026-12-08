/*
 * XREFs of DpiIndicateConnectorChangeWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DxgkQueryConnectionChanges
 *     DxgkWaitForPnPTransitionDone
 */

void __fastcall DpiIndicateConnectorChangeWorkItem(_QWORD *IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  unsigned int v7; // ebx

  v3 = IoObject[8];
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 64), IoWorkItem, File, 1u, 0x20u);
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 1583;
  }
  else
  {
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v3);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 168), 1u);
    if ( *(_BYTE *)(v3 + 1158) )
    {
      if ( !*(_BYTE *)(v3 + 2847) )
      {
        v7 = *(_DWORD *)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 123) + 144LL);
        if ( v7 != -1 )
        {
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
          KeLeaveCriticalRegion();
          DxgkWaitForPnPTransitionDone(Executive, 0, v7, 1u);
          KeEnterCriticalRegion();
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiCheckForOutstandingD3Requests(v3);
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 168), 1u);
        }
      }
    }
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 3440), 1u);
    DxgkQueryConnectionChanges((struct _DEVICE_OBJECT *)IoObject, 0, 0, 0, 1u, 0);
    ExReleaseResourceLite((PERESOURCE)(v3 + 3440));
    KeLeaveCriticalRegion();
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 64), IoWorkItem, 0x20u);
  }
  IoFreeWorkItem(IoWorkItem);
}
