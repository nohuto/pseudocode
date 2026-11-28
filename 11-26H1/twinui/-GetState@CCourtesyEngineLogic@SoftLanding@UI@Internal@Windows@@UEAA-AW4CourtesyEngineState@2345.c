/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803425A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x180342168 (--$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x180342544 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  unsigned int v4; // eax
  RTL_SRWLOCK *v6[2]; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+38h] BYREF
  struct _FILETIME v9; // [rsp+70h] [rbp+40h] BYREF
  FILETIME v10; // [rsp+78h] [rbp+48h] BYREF

  wil::AcquireSRWLockExclusive(v6, (RTL_SRWLOCK *)(a1 + 80));
  v2 = 0;
  if ( *(int *)(a1 + 48) > 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = SystemTimeAsFileTime;
    SystemTimeAsFileTime = (_FILETIME)(v3
                                     + ((unsigned __int64)*(unsigned int *)(a1 + 72) << 32)
                                     + *(unsigned int *)(a1 + 68));
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) > 0 )
    {
      v2 = 3;
      goto LABEL_13;
    }
    SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>((int *)(a1 + 48));
  }
  SystemTimeAsFileTime.dwLowDateTime = 0;
  if ( SHQueryUserNotificationState((QUERY_USER_NOTIFICATION_STATE *)&SystemTimeAsFileTime) >= 0
    && SystemTimeAsFileTime.dwLowDateTime == 6 )
  {
    v2 = 4;
  }
  else
  {
    FileTime2 = 0LL;
    GetSystemTimeAsFileTime(&FileTime2);
    v10 = FileTime2;
    v9 = (struct _FILETIME)(FileTime2.dwLowDateTime
                          + (HIDWORD(*(unsigned __int64 *)&FileTime2) << 32)
                          - *(_QWORD *)(a1 + 32));
    Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
      (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
      &v9);
    v4 = *(_DWORD *)(a1 + 64);
    if ( v4 >= *(_DWORD *)(a1 + 24) )
    {
      v2 = 2;
    }
    else if ( v4 )
    {
      FileTime2 = (FILETIME)(**(unsigned int **)(a1 + 56)
                           + *(_QWORD *)(a1 + 16)
                           + (**(_QWORD **)(a1 + 56) & 0xFFFFFFFF00000000uLL));
      if ( CompareFileTime(&FileTime2, &v10) >= 0 )
        v2 = 1;
    }
  }
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v6);
  return v2;
}
