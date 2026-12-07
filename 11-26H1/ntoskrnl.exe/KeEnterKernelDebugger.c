/*
 * XREFs of KeEnterKernelDebugger
 * Callers:
 *     <none>
 * Callees:
 *     KdInitSystem
 *     KiBugCheckDebugBreak
 *     KiRaiseIrqlProcessIrqlFlags
 */

void KeEnterKernelDebugger()
{
  __int32 v0; // r11d
  unsigned __int8 CurrentIrql; // cl

  v0 = 1;
  _InterlockedExchange(&KiHardwareTrigger, 1);
  _disable();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( !(_BYTE)KdDebuggerEnabled && !KdPitchDebugger && !_InterlockedExchange(&dword_140E66B48, v0) )
  {
    KdInitSystem(0LL, 0LL);
  }
  KiBugCheckDebugBreak(5u);
}
