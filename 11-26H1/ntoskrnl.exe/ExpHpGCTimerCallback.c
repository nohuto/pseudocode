/*
 * XREFs of ExpHpGCTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpSelectGCWorkQueue
 *     ExQueueWorkItem
 */

void __fastcall ExpHpGCTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  _QWORD *v2; // r11
  ULONG (__fastcall **v3)(unsigned int); // rax
  _QWORD *v4; // rax
  WORK_QUEUE_TYPE v5; // eax
  PWORK_QUEUE_ITEM v6; // r11

  v2 = &ExpHpGCWorkItemNonPaged;
  if ( (_DWORD)Context != 1 )
  {
    v2 = &ExpHpGCWorkItemPaged;
  }
  v3 = (ULONG (__fastcall **)(unsigned int))&unk_140EFF3F0;
  if ( (_DWORD)Context != 1 )
  {
    v3 = (ULONG (__fastcall **)(unsigned int))&unk_140EFF3D0;
  }
  *v2 = 0LL;
  *v3 = ExpHpCompactionRoutine;
  v4 = &unk_140EFF3F8;
  if ( (_DWORD)Context != 1 )
  {
    v4 = &unk_140EFF3D8;
  }
  *v4 = Context;
  v5 = (unsigned int)ExpSelectGCWorkQueue((int)Context);
  ExQueueWorkItem(v6, v5);
}
