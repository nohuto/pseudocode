/*
 * XREFs of MiLogMdlRangeEvent
 * Callers:
 *     MiAllocatePagesForMdl
 *     MiFreePagesFromMdl
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPfnPidSafe
 */

char __fastcall MiLogMdlRangeEvent(_KPROCESS *Process, _QWORD *a2, unsigned __int16 a3, __int64 a4, __int64 a5)
{
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v10; // rbx
  __int64 Flink_low; // rdi
  unsigned __int8 CurrentIrql; // r14
  __int64 v13; // rdi
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  _KSCHEDULING_GROUP_POLICY v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  _QWORD v20[2]; // [rsp+50h] [rbp-20h] BYREF

  v19 = 0LL;
  CurrentThread = (struct _KTHREAD *)*a2;
  v7 = a2;
  v18 = 0LL;
  v8 = 48LL * (_QWORD)CurrentThread - 0x220000000000LL;
  LOBYTE(CurrentThread) = (*(_QWORD *)(v8 + 40) >> 60) & 7;
  if ( (_BYTE)CurrentThread != 1 )
  {
    v10 = 10LL;
LABEL_20:
    Flink_low = 0LL;
    goto LABEL_21;
  }
  if ( Process )
  {
    v10 = 9LL;
    if ( *(_QWORD *)&Process->Header.Lock != 399680LL )
    {
LABEL_4:
      Flink_low = LODWORD(Process[1].Header.WaitListHead.Flink);
      goto LABEL_21;
    }
    LODWORD(CurrentThread) = Process->Header.WaitListHead.Flink;
    if ( ((unsigned __int8)CurrentThread & 1) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      Process = CurrentThread->ApcState.Process;
      goto LABEL_4;
    }
    goto LABEL_20;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  v17.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v17);
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  Flink_low = (unsigned int)MiGetPfnPidSafe(v8, 3);
  LOBYTE(CurrentThread) = -1;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v10 = 9LL;
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    LOBYTE(CurrentThread) = CurrentIrql;
    __writecr8(CurrentIrql);
  }
LABEL_21:
  if ( a4 )
  {
    v13 = v10 | (16 * Flink_low);
    do
    {
      v14 = v7;
      *((_QWORD *)&v18 + 1) = *v7;
      *(_QWORD *)&v18 = v13;
      do
      {
        v15 = v7++;
        --a4;
      }
      while ( a4 && *v7 == a5 + *v15 );
      v20[1] = 24LL;
      v19 = v7 - v14;
      v20[0] = &v18;
      EtwTraceKernelEvent((__int64)v20, 1u, 0x20000001u, a3, 0x11501B04u);
    }
    while ( a4 );
  }
  return (char)CurrentThread;
}
