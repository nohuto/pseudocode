/*
 * XREFs of UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x140004F40 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x140005330 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x140005860 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x140005AB0 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x140006890 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA @ 0x140006C30 (UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006D40 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x1400085F0 (Xrb_ProcessURB.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x14000B0E0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x140013C70 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1400143C0 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x14001F880 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x14001FAA0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x14001FCD0 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 * Callees:
 *     <none>
 */

void __fastcall UCX_LockBufferPagesInUrbForDMA(__int64 a1)
{
  struct _MDL *Mdl; // rcx

  Mdl = IoAllocateMdl(*(PVOID *)(a1 + 40), *(_DWORD *)(a1 + 36), 0, 0, 0LL);
  *(_QWORD *)(a1 + 48) = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, (LOCK_OPERATION)((*(_DWORD *)(a1 + 32) & 1) != 0));
    *(_DWORD *)(a1 + 16) |= 0x20000000u;
  }
}
