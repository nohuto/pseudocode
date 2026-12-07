/*
 * XREFs of ?DequeueMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_HDdd
 */

struct tagMOUSE_PROMOTION_ENTRY *__fastcall DequeueMousePromotionEntry(
        struct tagMOUSE_PROMOTION_QUEUE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // r15
  char v7; // r14
  char v8; // r12
  __int64 UserSessionState; // rax
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+38h] [rbp-40h]

  v4 = *(_QWORD **)a1;
  v5 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v5 = *(_QWORD **)a1;
    *(_QWORD *)a1 = *v4;
    if ( *((_QWORD **)a1 + 1) == v4 )
    {
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v7 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v8 || v7 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4, 0LL, a4);
      WPP_RECORDER_AND_TRACE_SF_HDdd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v7,
        *(void **)(UserSessionState + 70528),
        v10,
        v11,
        0xBu,
        v12);
    }
  }
  return (struct tagMOUSE_PROMOTION_ENTRY *)v5;
}
