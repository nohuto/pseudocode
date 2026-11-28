/*
 * XREFs of ??1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ @ 0x1801BC5C0
 * Callers:
 *     _CCortanaExperienceManager::Show_::_1_::dtor$0 @ 0x180165ED5 (_CCortanaExperienceManager--Show_--_1_--dtor$0.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180010E88 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18001D188 (-ReportStopActivity@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800741C4 (-LockExclusive@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x1801BDDDC (-SetStopResult@ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ??1ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1801BDE1C (--1ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::~CortanaExperienceManager_ShowDocked(
        CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *this)
{
  volatile signed __int32 **v1; // rdi
  bool v3; // zf
  char v4; // si
  _DWORD *v5; // rcx
  __int64 v6; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 **)((char *)this + 312);
  v3 = *((_QWORD *)this + 39) == 0LL;
  *(_QWORD *)this = &CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::`vftable';
  v4 = 1;
  if ( v3 )
    goto LABEL_8;
  wil::ActivityBase<1,140737488355328,5>::LockExclusive((__int64)this, &SRWLock);
  if ( !*v1 || **v1 != 1 )
  {
    v4 = 0;
    wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
LABEL_8:
    v5 = (_DWORD *)*((_QWORD *)this + 6);
    if ( *v5 == 1 )
    {
      v6 = 2147942974LL;
      if ( (int)v5[23] < 0 )
        v6 = (unsigned int)v5[23];
      wil::ActivityBase<1,140737488355328,5>::ActivityData::SetStopResult(v5, v6, &SRWLock);
      wil::ActivityBase<1,140737488355328,5>::ReportStopActivity(this);
    }
  }
  wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset(v1);
  wil::ActivityBase<1,140737488355328,5>::ActivityData::~ActivityData((char *)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *)((char *)this + 8));
}
