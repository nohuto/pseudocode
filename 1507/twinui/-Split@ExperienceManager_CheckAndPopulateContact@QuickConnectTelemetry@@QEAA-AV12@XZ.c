/*
 * XREFs of ?Split@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA?AV12@XZ @ 0x1802605DC
 * Callers:
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x18025DBF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 */

QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *__fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split(
        const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *a1,
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( **((_DWORD **)a1 + 6) != 1 )
    __fastfail(7u);
  wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)a1, &SRWLock);
  v4 = SRWLock;
  ++*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(a2, a1);
  return a2;
}
