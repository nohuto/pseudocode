/*
 * XREFs of ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 * Callers:
 *     ?CancelAutoPromotion@@YAXXZ
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?IsPromotionQueue@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?SaveLastEntryPromotionQueued@@YAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_HDdd
 */

void __fastcall QueueMousePromotionEntry(
        struct tagMOUSE_PROMOTION_QUEUE *a1,
        struct tagMOUSE_PROMOTION_ENTRY *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  char v6; // r15
  char v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+38h] [rbp-50h]

  v4 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v4 )
  {
    *v4 = a2;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *((_QWORD *)a1 + 1) = a2;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v7 || v6 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
    WPP_RECORDER_AND_TRACE_SF_HDdd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v6,
      *(void **)(UserSessionState + 70528),
      v13,
      v14,
      0xAu,
      v15);
  }
  if ( IsPromotionQueue(a1, (__int64)a2, a3, a4) )
  {
    SaveLastEntryPromotionQueued(v9, v8, v10, v11);
  }
}
