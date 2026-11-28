/*
 * XREFs of USBPORT_Core_QueueTransferUrb @ 0x180012510
 * Callers:
 *     USBPORT_SCT_VendorClassCommand @ 0x180010570 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_IsochTransfer @ 0x1800107B0 (USBPORT_IsochTransfer.c)
 *     USBPORT_ControlTransfer @ 0x180012150 (USBPORT_ControlTransfer.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x180012330 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_SCT_GetSetDescriptor @ 0x18001C3D0 (USBPORT_SCT_GetSetDescriptor.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_GetMSFeatureDescriptor @ 0x18003C800 (USBPORT_GetMSFeatureDescriptor.c)
 *     USBPORT_SCT_GetConfiguration @ 0x18003CA50 (USBPORT_SCT_GetConfiguration.c)
 *     USBPORT_SCT_GetInterface @ 0x18003CBB0 (USBPORT_SCT_GetInterface.c)
 *     USBPORT_SCT_GetStatus @ 0x18003CD20 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SCT_SetClearFeature @ 0x18003CED0 (USBPORT_SCT_SetClearFeature.c)
 *     USBPORT_SendCommandEx @ 0x18003E89C (USBPORT_SendCommandEx.c)
 * Callees:
 *     USBPORT_Core_LockInsertPriorityTransfer @ 0x1800128E8 (USBPORT_Core_LockInsertPriorityTransfer.c)
 *     USBPORT_RH_NeoQueueAsyncTransfer @ 0x180013A30 (USBPORT_RH_NeoQueueAsyncTransfer.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall USBPORT_Core_QueueTransferUrb(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // rsi
  _QWORD *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  ULONG_PTR v9; // rbp
  int v10; // eax
  bool v11; // zf
  KIRQL v12; // r13
  KIRQL v13; // al
  KSPIN_LOCK *v14; // rcx
  _DWORD *v15; // rax
  _IRP *v16; // rdx
  ULONG_PTR v17; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v1 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x43787254uLL, 0LL);
  if ( *(_WORD *)(a1 + 2) == 50 )
  {
    *(_DWORD *)(v1 + 132) = *(_DWORD *)(a1 + 56);
  }
  else if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
  {
    *(_WORD *)(a1 + 2) = 8;
  }
  v3 = *(_QWORD *)(v1 + 440);
  if ( *(_DWORD *)(v3 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x66725045uLL, 0LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(v4 + 16) != 1346724712 )
    goto LABEL_35;
  v5 = *(_QWORD **)(v4 + 40);
  v6 = v5[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 1381266801;
    *(_QWORD *)(v7 + v8 + 8) = v1;
    *(_QWORD *)(v7 + v8 + 16) = v4;
    *(_QWORD *)(v7 + v8 + 24) = a1;
  }
  v9 = v5[8];
  if ( *(_DWORD *)v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F444648uLL, 0LL);
  v10 = *(_DWORD *)(v4 + 32);
  if ( (v10 & 2) == 0 )
  {
    v11 = *(_DWORD *)(v4 + 16) == 1346724712;
    *(_DWORD *)(v4 + 32) = v10 & 0xFFFFFFFB;
    if ( v11 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v9 + 1096) + 280LL) && (*(_DWORD *)(v9 + 1676) & 0x40) == 0 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 4696));
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 2336));
        v14 = (KSPIN_LOCK *)(v9 + 2336);
        if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 )
        {
          KeReleaseSpinLock(v14, v13);
        }
        else
        {
          KeReleaseSpinLock(v14, v13);
          *(_DWORD *)(v4 + 72) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v9 + 1096) + 280LL))(
                                   *(_QWORD *)(v9 + 1088),
                                   v4 + 712);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 4696), v12);
      }
      goto LABEL_17;
    }
LABEL_35:
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
  }
LABEL_17:
  v11 = *(_BYTE *)(v1 + 69) == 0;
  *(_DWORD *)(v1 + 356) = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v1 + 352) = *(_DWORD *)(a1 + 32);
  if ( v11 )
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(v1 + 80);
    *(_QWORD *)(v1 + 88) = *(_QWORD *)(a1 + 48);
  }
  *(_DWORD *)(v1 + 364) = 0;
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 8u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x8000u);
  if ( *(_DWORD *)(v4 + 444) == 1 )
    *(_QWORD *)(v1 + 372) = *(_QWORD *)(a1 + 128);
  *(_DWORD *)(v1 + 124) = *(_DWORD *)(v4 + 444);
  *(_DWORD *)(v1 + 128) = ((*(_DWORD *)(a1 + 32) & 1) == 0) + 1;
  v15 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a1 + 36) = 0;
  if ( *v15 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v15, 0x48766544uLL, 0LL);
  v16 = *(_IRP **)(v1 + 208);
  if ( (*(_DWORD *)(v4 + 32) & 2) != 0 )
    return USBPORT_RH_NeoQueueAsyncTransfer(v5, v4, *(PIRP *)(v1 + 208));
  v17 = v5[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x4F444648uLL, 0LL);
  if ( v16 )
    return IoCsqInsertIrpEx((PIO_CSQ)(v17 + 800), v16, (PIO_CSQ_IRP_CONTEXT)(v1 + 576), (PVOID)v1);
  *(_DWORD *)(v1 + 216) = 4;
  return USBPORT_Core_LockInsertPriorityTransfer(v5, v1);
}
