/*
 * XREFs of NdisWdfDeviceInternalControlIrpHandler
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDeviceInternalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall NdisWdfDeviceInternalControlIrpHandler(struct _IRP *a1)
{
  void *FsContext; // rdi
  unsigned int v4; // ebx

  FsContext = a1->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)FsContext + 11) )
  {
    v4 = ndisDeviceInternalDispatch(
           *(struct _DEVICE_OBJECT **)FsContext,
           *((struct _NDIS_MINIPORT_BLOCK **)FsContext + 1),
           a1);
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)FsContext + 11);
    return v4;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x7Du,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        FsContext);
    }
    a1->IoStatus.Status = -1071448040;
    IofCompleteRequest(a1, 2);
    return 3223519256LL;
  }
}
