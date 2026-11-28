/*
 * XREFs of ?AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180025C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Add@AEBQEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@?$CTSimpleArray@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@@@QEAAJAEBQEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@PEA_K@Z @ 0x180017D4C (--$_Add@AEBQEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@-$CTSimpleArray@PEAU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AE6A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::AddEnvironmentChangedHandler(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        struct SystemSettings::Environment::IEnvironmentChangedEventHandler *a2)
{
  char v3; // [rsp+40h] [rbp+8h] BYREF
  struct SystemSettings::Environment::IEnvironmentChangedEventHandler *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  wil::srwlock::lock_exclusive((char *)this + 3056, &v3);
  CTSimpleArray<SystemSettings::Environment::IEnvironmentChangedEventHandler *,4294967294,CTPolicyCoTaskMem<SystemSettings::Environment::IEnvironmentChangedEventHandler *>,CSimpleArrayStandardCompareHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>,CSimpleArrayStandardMergeHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>>::_Add<SystemSettings::Environment::IEnvironmentChangedEventHandler * const &>(
    (_QWORD *)this + 378,
    &v4);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v3);
}
