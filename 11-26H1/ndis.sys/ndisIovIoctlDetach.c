/*
 * XREFs of ?ndisIovIoctlDetach@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisIovIoctlDetach(struct _NDIS_MINIPORT_BLOCK *a1, struct _IRP *a2)
{
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rax

  if ( !*((_BYTE *)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext + 24) )
  {
    return 3221225506LL;
  }
  if ( !ndisSystemSupportsSriov )
  {
    return 3221225659LL;
  }
  SriovCurrentCapabilities = a1->SriovCurrentCapabilities;
  if ( !SriovCurrentCapabilities || (SriovCurrentCapabilities->SriovCapabilities & 3) != 3 )
  {
    return 3221225659LL;
  }
  a2->IoStatus.Information = 0LL;
  return 0LL;
}
