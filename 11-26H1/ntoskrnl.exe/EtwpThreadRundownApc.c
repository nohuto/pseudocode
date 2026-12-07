/*
 * XREFs of EtwpThreadRundownApc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpAdjustThreadStackRundownPriorityFloorVoteCount
 *     EtwpTraceThreadRundown
 *     Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline
 *     KeAdjustPriorityFloor
 *     KeSetEvent
 */

char __fastcall EtwpThreadRundownApc(__int64 a1, __int64 a2, __int64 a3, _KEVENT **a4, __int64 *a5)
{
  int v5; // ebp
  struct _KTHREAD *CurrentThread; // rsi
  char v7; // di
  _KEVENT *v8; // r14
  __int64 v9; // rbx
  int IsEnabledDeviceUsageNoInline; // eax

  v5 = 0;
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  v8 = *a4;
  v9 = *a5;
  EtwpTraceThreadRundown((__int64)CurrentThread, *a5);
  if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline()
    && *(_BYTE *)(v9 + 76) )
  {
    v5 = *(_DWORD *)(v9 + 72);
    v7 = 1;
  }
  KeSetEvent(v8, 0, 0);
  IsEnabledDeviceUsageNoInline = Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline && v7 )
  {
    KeAdjustPriorityFloor((ULONG_PTR)CurrentThread, v5, 0);
    LOBYTE(IsEnabledDeviceUsageNoInline) = EtwpAdjustThreadStackRundownPriorityFloorVoteCount((__int64)CurrentThread, 0);
  }
  return IsEnabledDeviceUsageNoInline;
}
