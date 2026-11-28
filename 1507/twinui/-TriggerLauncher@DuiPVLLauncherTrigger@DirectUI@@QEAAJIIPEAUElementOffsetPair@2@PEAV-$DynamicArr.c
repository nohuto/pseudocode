/*
 * XREFs of ?TriggerLauncher@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@1PEAVElement@2@2222UtagPOINT@@PEAK@Z @ 0x180291EFC
 * Callers:
 *     ?_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295D40 (-_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::TriggerLauncher(
        void **a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13)
{
  int result; // eax

  result = DirectUI::DuiPVLLauncherTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*a1 + 56LL))(
             *a1,
             1LL,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             0LL,
             0LL,
             a12,
             a13);
  return result;
}
