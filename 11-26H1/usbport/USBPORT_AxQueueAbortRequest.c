/*
 * XREFs of USBPORT_AxQueueAbortRequest @ 0x180001194
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_AbortPipe @ 0x180027CF0 (USBPORT_AbortPipe.c)
 * Callees:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012CC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x18001CE5C (USBPORT_Core_AllocateAbortRequest.c)
 */

char __fastcall USBPORT_AxQueueAbortRequest(_QWORD *Object, int a2, int a3, int a4, PIRP Irp, __int64 a6)
{
  ULONG_PTR v6; // r12
  char v11; // bp
  __int64 AbortRequest; // rax
  _QWORD *v13; // rdi
  char v14; // bl
  char v15; // al
  __int64 v16; // r8
  NTSTATUS inserted; // eax
  PVOID v19; // rcx

  v6 = Object[8];
  v11 = 0;
  USBPORT_AssertSig(v6);
  AbortRequest = USBPORT_Core_AllocateAbortRequest((_DWORD)Object, a2, a3, a4, (__int64)Irp, a6);
  v13 = (_QWORD *)AbortRequest;
  if ( AbortRequest )
  {
    if ( Irp )
    {
      inserted = IoCsqInsertIrpEx(
                   (PIO_CSQ)(v6 + 880),
                   Irp,
                   (PIO_CSQ_IRP_CONTEXT)(AbortRequest + 128),
                   (PVOID)AbortRequest);
      if ( inserted >= 0 )
        return 1;
      v13[10] = 0LL;
      v13[9] = 0LL;
      USBPORT_SetUSBDError(0LL, 3221254144LL, (unsigned int)inserted);
      v13[11] = 0LL;
      v19 = *(PVOID *)(v6 + 16);
    }
    else
    {
      v14 = USBPORT_TxAcquireLock(Object, 0LL);
      v15 = USBPORT_Core_iAbortEndpoint(Object, v13);
      LOBYTE(v16) = v14;
      v11 = v15;
      USBPORT_TxReleaseLock(Object, 0LL, v16);
      if ( v11 )
        return v11;
      v19 = Object;
    }
    USBPORT_Core_CompleteAbortRequest(v19, (ULONG_PTR)v13);
  }
  return v11;
}
