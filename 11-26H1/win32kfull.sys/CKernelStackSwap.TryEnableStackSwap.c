/*
 * XREFs of ?TryEnableStackSwap@CKernelStackSwap@@QEAAXXZ
 * Callers:
 *     ??1CKernelStackSwapAuto@@QEAA@XZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CKernelStackSwap::TryEnableStackSwap(CKernelStackSwap *this)
{
  if ( *(int *)(*((_QWORD *)this + 1) + 1760LL) <= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 776);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)this + 1) + 1760LL), 0xFFFFFFFF) == 1 )
  {
    KeSetKernelStackSwapEnable(*(_BYTE *)this);
    *(_QWORD *)(*((_QWORD *)this + 1) + 1360LL) &= ~0x40000000uLL;
  }
  *((_QWORD *)this + 1) = 0LL;
}
