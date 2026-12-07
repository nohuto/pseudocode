/*
 * XREFs of MiInitializeRelocations
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     ExGenRandom
 */

__int64 MiInitializeRelocations()
{
  PVOID PoolMm; // rax
  PVOID v1; // rax
  struct _LIST_ENTRY *v2; // rcx
  int v3; // edi
  PVOID v4; // rax
  unsigned __int64 v5; // rcx
  struct _LIST_ENTRY *v6; // rax
  __int64 result; // rax

  PoolMm = ExAllocatePoolMm(
             256LL,
             0x10000LL,
             1767009613LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  *(_QWORD *)&stru_140E2D510.SystemCallNumber = 0x7FFFFLL;
  stru_140E2D510.FirstArgument = PoolMm;
  stru_140E2D510.TrapFrame = (_KTRAP_FRAME *)(ExGenRandom(1) & 0x7FFFE);
  v1 = ExAllocatePoolMm(
         256LL,
         1280LL,
         1767009613LL,
         KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !v1 )
  {
    return 0LL;
  }
  stru_140E2D510.Timer.DueTime.QuadPart = (unsigned __int64)v1;
  stru_140E2D510.Timer.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)10240;
  stru_140E2D510.Timer.TimerListEntry.Flink = (struct _LIST_ENTRY *)((unsigned int)ExGenRandom(1) % 0x2800uLL);
  v2 = (struct _LIST_ENTRY *)((unsigned __int64)(unsigned __int8)ExGenRandom(1) << 16);
  stru_140E2D510.ApcState.ApcListHead[0].Flink = v2 + 125829120;
  stru_140E2D510.ApcState.ApcListHead[0].Blink = v2 + 125829120;
  stru_140E2D510.ApcState.ApcListHead[1].Flink = v2 + 234881024;
  v3 = 0;
  stru_140E2D510.ApcState.ApcListHead[1].Blink = v2 + 234881024;
  while ( !v3 )
  {
    v4 = ExAllocatePoolMm(
           256LL,
           1280LL,
           1767009613LL,
           KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !v4 )
    {
      return 0LL;
    }
    *((_QWORD *)&MiState + 401) = 10240LL;
    *((_QWORD *)&MiState + 402) = v4;
    v5 = (unsigned __int64)(unsigned __int8)ExGenRandom(1) << 16;
    *((_QWORD *)&MiState + 403) = v5 + 2013265920;
    *((_QWORD *)&MiState + 404) = v5 + 2013265920;
    *((_QWORD *)&MiState + 405) = v5 + 3758096384u;
    v3 = 1;
    *((_QWORD *)&MiState + 406) = v5 + 3758096384u;
  }
  stru_140E2D510.RelativeTimerBias = (unsigned __int8)ExGenRandom(1);
  v6 = (struct _LIST_ENTRY *)ExAllocatePoolMm(
                               256LL,
                               1280LL,
                               1767009613LL,
                               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !v6 )
  {
    return 0LL;
  }
  stru_140E2D510.Timer.Header.WaitListHead.Flink = v6;
  result = 1LL;
  *(_QWORD *)&stru_140E2D510.Timer.Header.Lock = 10240LL;
  return result;
}
