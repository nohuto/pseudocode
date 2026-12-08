/*
 * XREFs of KiTraceSetTimer
 * Callers:
 *     KeSetTimer
 *     KeSetTimerEx
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeGetPrcb
 */

__int64 __fastcall KiTraceSetTimer(PKTIMER a1, __int64 a2, char a3)
{
  unsigned int Processor; // ecx
  __int64 Prcb; // rax
  __int16 v8; // r9
  __int64 result; // rax
  __int128 QuadPart; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  _QWORD v12[2]; // [rsp+50h] [rbp-28h] BYREF

  Processor = a1->Processor;
  v11 = 0LL;
  QuadPart = a1->DueTime.QuadPart;
  DWORD1(v11) = a1->Period;
  WORD4(v11) = a1->Header.Signalling >> 2;
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  Prcb = KeGetPrcb(Processor);
  *((_QWORD *)&QuadPart + 1) = a1;
  LOWORD(v11) = *(unsigned __int8 *)(Prcb + 208);
  WORD1(v11) = *(unsigned __int8 *)(Prcb + 209);
  WORD5(v11) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  BYTE3(v11) = BYTE8(v11) != 0;
  if ( a2 )
  {
    BYTE3(v11) = (BYTE8(v11) != 0) | 2;
  }
  if ( a1->Period )
  {
    v8 = 3922;
  }
  else
  {
    v8 = 3924;
    if ( !a3 )
    {
      v8 = 3923;
    }
  }
  v12[1] = 32LL;
  v12[0] = &QuadPart;
  EtwTraceKernelEvent((__int64)v12, 1u, 0x40020000u, v8, a3 != 0 ? 1538 : 6298370);
  return result;
}
