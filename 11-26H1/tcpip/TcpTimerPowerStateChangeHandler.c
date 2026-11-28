/*
 * XREFs of TcpTimerPowerStateChangeHandler @ 0x140124B5C
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1401249F0 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpTimerPowerStateChangeHandler(int a1)
{
  KIRQL v1; // di
  unsigned int v2; // ebp
  ULONG ActiveProcessorCount; // esi
  KSPIN_LOCK *v4; // rbx
  unsigned __int64 MicrosecondCount; // rax

  if ( a1 == 1 )
  {
    v1 = KfRaiseIrql(2u);
    v2 = 0;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      do
      {
        v4 = (KSPIN_LOCK *)((char *)TimerTable + 240 * v2);
        KeAcquireSpinLockAtDpcLevel(v4);
        MicrosecondCount = TcpQueryMicrosecondCount(v2, 1);
        TcpTimerReschedule((__int64)v4, MicrosecondCount / 0x3E8);
        KeReleaseSpinLockFromDpcLevel(v4);
        ++v2;
      }
      while ( v2 < ActiveProcessorCount );
    }
    KeLowerIrql(v1);
  }
}
