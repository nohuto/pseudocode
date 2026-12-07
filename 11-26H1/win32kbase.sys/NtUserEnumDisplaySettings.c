/*
 * XREFs of NtUserEnumDisplaySettings
 * Callers:
 *     <none>
 * Callees:
 *     ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     DrvPrepareModeListCacheAndLeaveUserCrit
 *     EnterSharedCrit
 *     EtwTraceEnumDisplaySettings
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtUserEnumDisplaySettings(
        struct _UNICODE_STRING *a1,
        unsigned int a2,
        struct _devicemodeW *a3,
        unsigned int a4)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // [rsp+38h] [rbp+10h] BYREF

  EtwTraceEnumDisplaySettings((__int64)a1, a4);
  if ( a2 )
  {
    if ( a2 >= 0xFFFFFFFD )
    {
      return NtUserEnumDisplaySettingsShared(a1, a2, a3, a4);
    }
  }
  else if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
  {
    EnterSharedCrit(1LL, 1LL, v9);
    v16 = 0;
    UserSessionState = W32GetUserSessionState(v11, v10);
    DrvPrepareModeListCacheAndLeaveUserCrit(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 96LL) + 80LL),
      v13);
    MaybeEnterLeaveCritSharedOnly::~MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)&v16, v14, v15);
  }
  return NtUserEnumDisplaySettingsExclusive(a1, a2, a3, a4);
}
