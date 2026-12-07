/*
 * XREFs of ?VidSchiNotifyReadyQueueAdded@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 * Callers:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchiSuspendResumeHwContext
 * Callees:
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiNotifyReadyQueueAdded(struct VIDSCH_HW_QUEUE *a1)
{
  __int64 v1; // rdx
  int v2; // eax
  _KEVENT *v3; // rbx
  _LIST_ENTRY *Blink; // rax

  v1 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL);
  v2 = *(_DWORD *)(v1 + 1736);
  v3 = *(_KEVENT **)(v1 + 24);
  if ( v2 == -1 || v3[3].Header.SignalState == -1 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 28672LL, (__int64)a1, v1, 0LL);
    WdLogGlobalForLineNumber = 916;
    JUMPOUT(0x14000A9D2LL);
  }
  *(_DWORD *)(v1 + 1736) = v2 + 1;
  if ( *((_BYTE *)a1 + 145) )
  {
    if ( !*(_DWORD *)(v1 + 1740) )
    {
      _InterlockedExchange((volatile __int32 *)(v1 + 504), 1);
    }
    ++*(_DWORD *)(v1 + 1740);
  }
  ++v3[3].Header.SignalState;
  if ( *(_DWORD *)(v1 + 1736) == 1 && *(_DWORD *)(v1 + 16520) != -1 )
  {
    Blink = v3[138].Header.WaitListHead.Blink;
    if ( Blink )
    {
      ((void (__fastcall *)(_LIST_ENTRY *))Blink)(v3[140].Header.WaitListHead.Flink);
    }
  }
  if ( v3[3].Header.SignalState == 1 )
  {
    v3[62].Header.WaitListHead.Flink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
    KeSetEvent(v3 + 61, 0, 0);
  }
}
