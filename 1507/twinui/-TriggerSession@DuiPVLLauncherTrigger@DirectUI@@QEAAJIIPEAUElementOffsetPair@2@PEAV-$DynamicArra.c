/*
 * XREFs of ?TriggerSession@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@1000PEAVElement@2@UtagPOINT@@3PEAK@Z @ 0x180292008
 * Callers:
 *     ?_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ @ 0x18029611C (-_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296414 (-_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::TriggerSession(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  int result; // eax

  result = DirectUI::DuiPVLLauncherTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)*a1 + 64LL))(
             *a1,
             1LL,
             6LL,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12,
             a13);
  return result;
}
