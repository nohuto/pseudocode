/*
 * XREFs of ?OnPointerMessagePosted@InkProcessor@@QEAAXI_K@Z
 * Callers:
 *     InkProcessorOnPointerMessagePosted
 * Callees:
 *     ?GetPointerInfoByPointerMsgId@@YAJ_KPEAPEBUtagPOINTER_INFO@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall InkProcessor::OnPointerMessagePosted(PULONG_PTR PushLock, int a2, __int64 a3)
{
  struct tagPOINTER_INFO *v5; // rsi
  PULONG_PTR v6; // r14
  PULONG_PTR i; // rbx
  int PointerInfoByPointerMsgId; // eax
  struct tagPOINTER_INFO *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = 0LL;
  if ( a2 == 583 || a2 == 594 )
  {
    PointerInfoByPointerMsgId = GetPointerInfoByPointerMsgId(a3, (const struct tagPOINTER_INFO **)&v9, a3);
    v5 = v9;
    if ( PointerInfoByPointerMsgId < 0 )
    {
      v5 = 0LL;
    }
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  if ( *((_BYTE *)PushLock + 8) )
  {
    v6 = PushLock + 12;
    if ( a2 == 594 || a2 == 583 )
    {
      if ( v5 )
      {
        for ( i = (PULONG_PTR)*v6; i != v6; i = (PULONG_PTR)*i )
        {
          (*(void (__fastcall **)(PULONG_PTR, _QWORD))(*(i - 1) + 16))(i - 1, v5->pointerId);
        }
      }
    }
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
