/*
 * XREFs of PdoIdleCancelComplete @ 0x1400050E0
 * Callers:
 *     <none>
 * Callees:
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall PdoIdleCancelComplete(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  PIRP v3; // rdi
  void (__fastcall *v4)(_IO_CSQ *, _IRP *); // rbp
  __int64 Pool2; // rax
  void *v6; // rsi

  v2 = Csq - 120;
  v3 = Irp;
  v4 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 14);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(Irp) = 4;
    WPP_RECORDER_SF_qq(
      *((_QWORD *)v2 + 49),
      (_DWORD)Irp,
      7,
      11,
      (__int64)&WPP_c22e0bd291983066d7104eda50c0b1f9_Traceguids,
      *((_QWORD *)v2 + 28),
      (char)v3);
  }
  if ( !v2[301] )
    goto LABEL_7;
  Pool2 = ExAllocatePool2(64LL, 24LL, 1130525525LL);
  v6 = (void *)Pool2;
  if ( !Pool2 )
    goto LABEL_7;
  *(_QWORD *)(Pool2 + 16) = v3;
  *(_QWORD *)Pool2 = v2;
  *(_DWORD *)(Pool2 + 8) = -1073741536;
  if ( (int)AllocateWorker(v4, &PdoIdleCancelCompleteWorker, Pool2) < 0 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
LABEL_7:
    v3->IoStatus.Status = -1073741536;
    IofCompleteRequest(v3, 0);
    UsbcReleaseRemoveLock(v4, v3);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v4 + 200), v3, 0x20u);
  }
}
