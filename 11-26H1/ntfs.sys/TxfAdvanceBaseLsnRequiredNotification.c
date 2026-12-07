/*
 * XREFs of TxfAdvanceBaseLsnRequiredNotification
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

__int64 __fastcall TxfAdvanceBaseLsnRequiredNotification(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdi
  LPCGUID ActivityIdThread; // rax
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h]

  *(_QWORD *)(a3 + 576) = *a2;
  _InterlockedOr((volatile signed __int32 *)(a3 + 136), 0x40u);
  _m_prefetchw((const void *)(a3 + 136));
  if ( (_InterlockedOr((volatile signed __int32 *)(a3 + 136), 1u) & 1) == 0 )
  {
    v4 = *(_QWORD *)(a3 + 24);
    ActivityIdThread = IoGetActivityIdThread();
    v7 = 0LL;
    if ( ActivityIdThread )
    {
      v7 = v4 + 1160;
      *(GUID *)(v4 + 1160) = *ActivityIdThread;
    }
    *(_QWORD *)(v4 + 1152) = v7;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v9) = 10;
      McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(a3 + 24) + 1152LL), v6, v9);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 56));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a3 + 24) + 1120LL), CriticalWorkQueue);
  }
  return 259LL;
}
