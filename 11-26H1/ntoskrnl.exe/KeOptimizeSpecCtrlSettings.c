/*
 * XREFs of KeOptimizeSpecCtrlSettings
 * Callers:
 *     IoInitSystemPreDrivers
 *     KiDynamicProcessorInitialization
 * Callees:
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeOptimizeSpecCtrlSettings(char a1)
{
  int v1; // r8d
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  ULONG_PTR Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  v1 = 1;
  if ( HvlHypervisorConnected
    && ((HvlpFlags & 0x400000) == 0
     || (HvlpFlags & 2) != 0
     && HvlpSchedulerType != 1
     && (HvlpSchedulerType == 2 || (unsigned int)(HvlpSchedulerType - 3) >= 2)) )
  {
    v1 = 0;
  }
  if ( !a1 )
  {
    KiCoreIsolationEnforceable = v1;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  HIDWORD(Context) = KeQueryActiveProcessorCountEx(0xFFFFu);
  LODWORD(Context) = HIDWORD(Context);
  KeIpiGenericCall(KiOptimizeSpecCtrlSettingsWorker, (ULONG_PTR)&Context);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
