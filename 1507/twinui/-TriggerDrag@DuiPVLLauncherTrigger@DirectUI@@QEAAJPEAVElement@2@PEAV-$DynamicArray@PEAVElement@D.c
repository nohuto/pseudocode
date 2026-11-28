/*
 * XREFs of ?TriggerDrag@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@IUtagPOINT@@PEAK@Z @ 0x1802F500C
 * Callers:
 *     ?_TriggerDragAnimation@CGroupRearrangeEngine@@AEAAXAEBUtagPOINT@@@Z @ 0x1802F5FB4 (-_TriggerDragAnimation@CGroupRearrangeEngine@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_TriggerDragAnimation@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z @ 0x1802FBE00 (-_TriggerDragAnimation@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::TriggerDrag(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  int result; // eax

  result = DirectUI::DuiPVLLauncherTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, __int64, _QWORD, int, __int64, __int64))(*(_QWORD *)*a1 + 40LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             0LL,
             4,
             a8,
             a9);
  return result;
}
