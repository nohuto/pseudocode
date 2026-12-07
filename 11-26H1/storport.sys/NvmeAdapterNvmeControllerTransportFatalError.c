/*
 * XREFs of NvmeAdapterNvmeControllerTransportFatalError
 * Callers:
 *     NvmeAdapterProcessNvmeofNotification
 * Callees:
 *     NvmeDbgLogCriticalEvent
 */

void __fastcall NvmeAdapterNvmeControllerTransportFatalError(__int64 Context, unsigned int a2, __int64 a3)
{
  bool v6; // zf
  __int64 v7; // rcx

  if ( *(_DWORD *)(Context + 568) == 2
    && _interlockedbittestandset((volatile signed __int32 *)(Context + 1072), 5u) != 1 )
  {
    v6 = (*(_BYTE *)(Context + 1360) & 0x20) == 0;
    *(_DWORD *)(Context + 568) = 4;
    *(_DWORD *)(Context + 1192) = 35;
    if ( !v6 )
    {
      NvmeDbgLogCriticalEvent(Context, 2, a2, 0LL, 0LL, 0LL);
    }
    **(_DWORD **)(Context + 104) = a2;
    v7 = *(_QWORD *)(Context + 104);
    *(_OWORD *)(v7 + 4) = *(_OWORD *)a3;
    *(_OWORD *)(v7 + 20) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v7 + 36) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(v7 + 52) = *(_OWORD *)(a3 + 48);
    *(_WORD *)(v7 + 68) = *(_WORD *)(a3 + 64);
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(Context + 168),
      NvmeAdapterNvmeControllerTransportErrorWork,
      DelayedWorkQueue,
      (PVOID)Context);
  }
}
