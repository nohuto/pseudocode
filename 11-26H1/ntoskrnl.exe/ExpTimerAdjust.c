/*
 * XREFs of ExpTimerAdjust
 * Callers:
 *     PspSetProcessTimerDelayForKTimers
 * Callees:
 *     ExpCalcAdjustedDueTime
 *     KeAcquireSpinLockAtDpcLevel
 *     KeCancelTimerInternal
 *     KeSetCoalescableTimer
 *     KxReleaseSpinLock
 */

char __fastcall ExpTimerAdjust(PKTIMER Timer, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v9; // bp
  __int64 v10; // rax
  int Dpc; // ecx
  LARGE_INTEGER v12; // r10
  int Dpc_high; // eax
  ULONG v14; // r8d
  ULONG v15; // ecx
  volatile LONG Lock; // r9d
  char v17; // bl
  ULONG v18; // r8d
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+70h] [rbp+8h] BYREF

  v20 = 0LL;
  v21 = 0;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Timer[1]);
  v9 = KeCancelTimerInternal((unsigned __int64)Timer, &v20, &v21, (unsigned int *)&Timer[5]);
  if ( v9 )
  {
    v10 = ExpCalcAdjustedDueTime(v20, v21, a3, a4, a5);
    Dpc = (int)Timer[3].Dpc;
    v12.QuadPart = v10;
    if ( Dpc )
    {
      Dpc_high = HIDWORD(Timer[3].Dpc);
      v14 = Dpc - Dpc_high;
      if ( !Dpc_high )
      {
        v14 = (ULONG)Timer[3].Dpc;
      }
      v15 = v14 + a2 / 0x2710;
      if ( v15 < v14 )
      {
        v15 = v14;
      }
      else
      {
        LODWORD(Timer[3].Dpc) = v15;
        HIDWORD(Timer[3].Dpc) = a2 / 0x2710;
      }
    }
    else
    {
      v15 = 0;
    }
    Lock = Timer[5].Header.Lock;
    v17 = (__int64)Timer[4].Dpc & 1;
    *(LARGE_INTEGER *)&Timer[4].Processor = v12;
    v18 = 0;
    if ( !v17 )
    {
      v18 = v15;
    }
    KeSetCoalescableTimer(
      Timer,
      v12,
      v18,
      Lock,
      (PKDPC)((unsigned __int64)&Timer[2].TimerListEntry & -(__int64)(v17 != 0)));
  }
  KxReleaseSpinLock((PKSPIN_LOCK)&Timer[1]);
  return v9;
}
