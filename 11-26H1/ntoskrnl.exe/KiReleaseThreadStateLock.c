/*
 * XREFs of KiReleaseThreadStateLock
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KeQueryTotalCycleTimeThread
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeTryToFreezeThreadStack
 *     KeUpdateThreadTag
 *     KiAdjustCoreIsolationReasonThread
 *     KiAdjustUserIsolationDomainThread
 *     KiApplyForegroundBoostThread
 *     KiInitializeForegroundBoostThread
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetThreadSchedulingGroup
 *     KiUpdateProcessThreadQos
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     MiTradeIsolatedThreadStackPage
 *     PspRevertContainerImpersonation
 * Callees:
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 */

void __fastcall KiReleaseThreadStateLock(unsigned __int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 *v4; // r8
  unsigned __int64 v5; // rax
  volatile signed __int64 *v6; // rcx
  __int64 v7; // rcx
  volatile __int64 *v8; // rcx
  __int64 v9; // rax
  signed __int32 v10[10]; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1;
  if ( *(_QWORD *)a2 )
  {
    v3 = *(_QWORD *)(a2 + 8);
    v11 = v3 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v3 & 1) != 0 )
    {
      v5 = *(_QWORD *)((v3 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      v4 = (unsigned __int64 *)(v5 + 8);
      LODWORD(v5) = *(unsigned __int8 *)v5;
      if ( !(_BYTE)v5 )
      {
LABEL_5:
        *(_QWORD *)(a2 + 8) = 0LL;
        goto LABEL_6;
      }
    }
    else
    {
      v4 = &v11;
      LODWORD(v5) = 1;
    }
    do
    {
      v5 = (unsigned int)(v5 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v4[v5] + 48), 0LL);
    }
    while ( (_DWORD)v5 );
    goto LABEL_5;
  }
LABEL_6:
  v6 = *(volatile signed __int64 **)(a2 + 16);
  if ( !v6 )
  {
    return;
  }
  if ( (KiVelocityFlags & 0x200000) == 0 )
  {
    _InterlockedAnd64(v6, 0LL);
    return;
  }
  _m_prefetchw((const void *)(a2 + 24));
  v7 = *(_QWORD *)(a2 + 24);
  if ( !v7 )
  {
    if ( a2 + 24 == _InterlockedCompareExchange64(*(volatile signed __int64 **)(a2 + 32), 0LL, a2 + 24) )
    {
      return;
    }
    v7 = KxWaitForLockChainValid((__int64 *)(a2 + 24));
  }
  *(_QWORD *)(a2 + 24) = 0LL;
  v8 = (volatile __int64 *)(v7 + 8);
  v9 = *(_QWORD *)(a2 + 32);
  if ( (((unsigned __int8)v9 ^ (unsigned __int8)_InterlockedExchange64(v8, v9)) & 4) != 0 )
  {
    _InterlockedOr(v10, 0);
    KiWakeAddressAll((unsigned __int64)v8);
  }
}
