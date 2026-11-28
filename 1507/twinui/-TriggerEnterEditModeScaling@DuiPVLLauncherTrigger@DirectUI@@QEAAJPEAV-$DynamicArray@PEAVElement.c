/*
 * XREFs of ?TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@PEAK@Z @ 0x1802DEF90
 * Callers:
 *     ?_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ @ 0x1802DF26C (-_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::TriggerEnterEditModeScaling(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int result; // eax

  result = DirectUI::DuiPVLLauncherTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD, __int64, int, _QWORD, __int64))(*(_QWORD *)*a1 + 40LL))(
             *a1,
             0LL,
             a2,
             0LL,
             0LL,
             a3,
             4,
             0LL,
             a4);
  return result;
}
