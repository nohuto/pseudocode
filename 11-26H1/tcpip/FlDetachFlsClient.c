/*
 * XREFs of FlDetachFlsClient @ 0x1401B03C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zq_EtwWriteTransfer @ 0x14016C208 (McTemplateK0zq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlDetachFlsClient(__int64 Context, __int64 a2, __int64 a3)
{
  if ( (byte_140236830 & 8) != 0 )
    McTemplateK0zq_EtwWriteTransfer(
      Context,
      &FLSNPI_CLIENT_DETACH,
      a3,
      (const wchar_t *)(Context + 20),
      *(_WORD *)(*(_QWORD *)(Context + 56) + 92LL));
  IoQueueWorkItem(
    *(PIO_WORKITEM *)(Context + 112),
    FlpDetachFlsClientCompleteWorkerRoutine,
    DelayedWorkQueue,
    (PVOID)Context);
  return 259LL;
}
