/*
 * XREFs of ?DequeueMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_HDdd
 */

struct tagMOUSE_PROMOTION_ENTRY *__fastcall DequeueMousePromotionEntry(struct tagMOUSE_PROMOTION_QUEUE *a1)
{
  _QWORD *v1; // rdx
  _QWORD *v2; // r15
  char v4; // r14
  char v5; // r12
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 v8; // [rsp+28h] [rbp-50h]
  __int64 v9; // [rsp+38h] [rbp-40h]

  v1 = *(_QWORD **)a1;
  v2 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v2 = *(_QWORD **)a1;
    *(_QWORD *)a1 = *v1;
    if ( *((_QWORD **)a1 + 1) == v1 )
    {
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v4 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v5 || v4 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
      WPP_RECORDER_AND_TRACE_SF_HDdd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v4,
        *(void **)(UserSessionState + 70528),
        v7,
        v8,
        0xBu,
        v9);
    }
  }
  return (struct tagMOUSE_PROMOTION_ENTRY *)v2;
}
