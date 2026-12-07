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
  __int64 v13; // rdx
  __int64 v14; // rdi
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  unsigned int v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  _QWORD v21[2]; // [rsp+50h] [rbp-20h] BYREF

  v20 = 0LL;
  CurrentThread = (struct _KTHREAD *)*a2;
  v7 = a2;
  v19 = 0LL;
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
  v18 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v18);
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
      LOBYTE(v13) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    LOBYTE(CurrentThread) = CurrentIrql;
    __writecr8(CurrentIrql);
  }
LABEL_21:
  if ( a4 )
  {
    v14 = v10 | (16 * Flink_low);
    do
    {
      v15 = v7;
      *((_QWORD *)&v19 + 1) = *v7;
      *(_QWORD *)&v19 = v14;
      do
      {
        v16 = v7++;
        --a4;
      }
      while ( a4 && *v7 == a5 + *v16 );
      v21[1] = 24LL;
      v20 = v7 - v15;
      v21[0] = &v19;
      LOBYTE(CurrentThread) = EtwTraceKernelEvent((unsigned int)v21, 1, 536870913, a3, 290462468);
    }
    while ( a4 );
  }
  return (char)CurrentThread;
}
