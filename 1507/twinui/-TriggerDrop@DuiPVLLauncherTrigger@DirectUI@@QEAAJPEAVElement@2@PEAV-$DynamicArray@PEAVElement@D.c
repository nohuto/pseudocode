/*
 * XREFs of ?TriggerDrop@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@0HHUtagPOINT@@PEAK@Z @ 0x1802F7748
 * Callers:
 *     ?_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPosition@@@Z @ 0x1802FBF64 (-_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPo.c)
 *     ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC (-_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::TriggerDrop(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  int result; // eax

  result = DirectUI::DuiPVLLauncherTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, __int64, __int64, __int64, int, int, __int64, __int64))(*(_QWORD *)*a1 + 48LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11);
  return result;
}
