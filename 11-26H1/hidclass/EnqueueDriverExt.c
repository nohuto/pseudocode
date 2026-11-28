/*
 * XREFs of EnqueueDriverExt @ 0x1800410E0
 * Callers:
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingEnqueueDriverExtFailed @ 0x18001F530 (TraceLoggingEnqueueDriverExtFailed.c)
 */

__int64 __fastcall EnqueueDriverExt(__int64 a1)
{
  unsigned int v2; // edi
  _DEVICE_OBJECT *p_Queue; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v5; // rax

  v2 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  p_Queue = (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
  while ( 1 )
  {
    p_Queue = *(_DEVICE_OBJECT **)&p_Queue->Type;
    if ( p_Queue == (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue )
      break;
    if ( &p_Queue[-1].Vpb == (_VPB **)a1 )
    {
      v2 = -1073741438;
      TraceLoggingEnqueueDriverExtFailed();
      goto LABEL_8;
    }
  }
  Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
  v5 = (_LIST_ENTRY *)(a1 + 280);
  if ( ($647389CE1219A621CB205A60DEB7500D *)WPP_MAIN_CB.Queue.ListEntry.Flink->Blink != &WPP_MAIN_CB.Queue )
    __fastfail(3u);
  v5->Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
  *(_QWORD *)(a1 + 288) = &WPP_MAIN_CB.Queue;
  Flink->Blink = v5;
  WPP_MAIN_CB.Queue.ListEntry.Flink = (_LIST_ENTRY *)(a1 + 280);
LABEL_8:
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  return v2;
}
