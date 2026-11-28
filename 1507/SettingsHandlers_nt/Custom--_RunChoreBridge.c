/*
 * XREFs of Custom::_RunChoreBridge @ 0x18010AD50
 * Callers:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18010B1A4 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Custom::_RunChoreBridge(__int64 a1)
{
  try
  {
    (*(void (__fastcall **)(__int64))(a1 + 8))(a1);
  }
  catch ( ... )
  {
    JUMPOUT(0x18010ADBCLL);
  }
  return (**(__int64 (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
}
