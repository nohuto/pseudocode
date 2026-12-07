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

__int64 __fastcall KiTraceSetTimer(__int64 a1, __int64 a2, char a3)
{
  unsigned int v4; // ecx
  __int64 Prcb; // rax
  int v8; // r9d
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  _QWORD v12[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 56);
  v11 = 0LL;
  v10 = *(unsigned __int64 *)(a1 + 24);
  DWORD1(v11) = *(_DWORD *)(a1 + 60);
  WORD4(v11) = *(_BYTE *)(a1 + 1) >> 2;
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  Prcb = KeGetPrcb(v4);
  *((_QWORD *)&v10 + 1) = a1;
  LOWORD(v11) = *(unsigned __int8 *)(Prcb + 208);
  WORD1(v11) = *(unsigned __int8 *)(Prcb + 209);
  WORD5(v11) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  BYTE3(v11) = BYTE8(v11) != 0;
  if ( a2 )
  {
    BYTE3(v11) = (BYTE8(v11) != 0) | 2;
  }
  if ( *(_DWORD *)(a1 + 60) )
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
  v12[0] = &v10;
  return EtwTraceKernelEvent((unsigned int)v12, 1, 1073872896, v8, a3 != 0 ? 1538 : 6298370);
}
