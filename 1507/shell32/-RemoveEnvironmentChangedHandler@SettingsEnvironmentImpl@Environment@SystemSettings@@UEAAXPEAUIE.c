/*
 * XREFs of ?RemoveEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180025C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AE6A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::RemoveEnvironmentChangedHandler(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        struct SystemSettings::Environment::IEnvironmentChangedEventHandler *a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // rcx
  char v7; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 3056, &v7);
  v4 = 0LL;
  v5 = *((_QWORD *)this + 379);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 378);
    while ( *(struct SystemSettings::Environment::IEnvironmentChangedEventHandler **)(v6 + 8 * v4) != a2 )
    {
      if ( ++v4 >= v5 )
        goto LABEL_10;
    }
    if ( v4 < v5 )
    {
      if ( v4 != v5 - 1 )
        memmove((void *)(v6 + 8 * v4), (const void *)(v6 + 8 * v4 + 8), 8 * (v5 - v4) - 8);
      --*((_QWORD *)this + 379);
    }
  }
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
}
