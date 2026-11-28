/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1804B4A40
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062674 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180062674.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1804B49EC (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1804B4B08 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  RTL_SRWLOCK *v5[2]; // [rsp+20h] [rbp-10h] BYREF
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+50h] [rbp+20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+28h] BYREF
  struct _FILETIME v8; // [rsp+60h] [rbp+30h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+38h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 80), v5);
  v2 = 0;
  if ( *(int *)(a1 + 48) <= 0
    || Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired((Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1) )
  {
    if ( SHQueryUserNotificationState(&pquns) >= 0 && pquns == QUNS_QUIET_TIME )
    {
      v2 = 4;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      FileTime2 = SystemTimeAsFileTime;
      v8 = (struct _FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)(a1 + 32));
      Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
        &v8);
      v3 = *(_DWORD *)(a1 + 64);
      if ( v3 >= *(_DWORD *)(a1 + 24) )
      {
        v2 = 2;
      }
      else if ( v3 )
      {
        SystemTimeAsFileTime = (_FILETIME)(*(_QWORD *)(a1 + 16) + **(_QWORD **)(a1 + 56));
        if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
          v2 = 1;
      }
    }
  }
  else
  {
    v2 = 3;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v5);
  return v2;
}
