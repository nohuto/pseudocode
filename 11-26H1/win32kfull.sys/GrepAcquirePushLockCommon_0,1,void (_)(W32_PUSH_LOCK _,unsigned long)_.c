/*
 * XREFs of ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 * Callers:
 *     ??0?$PushLockExclusiveObj@$0A@$00@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     GreAcquireEUDCPushLockExclusive2
 *     GreEnableEUDC
 *     GreRemoveDisplayDriverRealizations
 * Callees:
 *     ??$GrepAcquireLockValidate@$0A@@@YAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(
        __int64 a1,
        unsigned __int64 *a2)
{
  GrepAcquireLockValidate<0>();
  W32AcquirePushLockExclusiveEx(a2, 0);
}
