/*
 * XREFs of KiInitializeIdleProcess
 * Callers:
 *     KiInitSystem
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeInitializeProcess
 *     memset_0
 */

void **__fastcall KiInitializeIdleProcess(struct _KPROCESS *a1)
{
  void **result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v4; // [rsp+30h] [rbp-D0h]
  __int64 v5; // [rsp+40h] [rbp-C0h]
  void *v6; // [rsp+48h] [rbp-B8h]
  __int64 v7; // [rsp+50h] [rbp-B0h]
  __int64 v8; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v9[264]; // [rsp+68h] [rbp-98h] BYREF

  memset_0(v9, 0, 0x100uLL);
  v8 = 2097153LL;
  qword_140FCAF10 = 1LL;
  memset_0(v9, 0, 0x100uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)&v8, 0);
  v5 = 1LL;
  v3[0] = 0LL;
  v7 = 1384LL;
  v3[1] = &v8;
  v6 = &unk_140FCB780;
  v4 = 0LL;
  KeInitializeProcess(a1, (__int64)v3);
  result = &a1[1].UserCetLogging;
  a1->QuantumReset = 127;
  a1[1].CpuPartitionList.Flink = (struct _LIST_ENTRY *)&a1[1].UserCetLogging;
  a1[1].UserCetLogging = &a1[1].UserCetLogging;
  _InterlockedOr(dword_140FCB130, 0x8000u);
  _InterlockedOr(dword_140FCB53C, 0x400000u);
  WORD2(a1[3].PerProcessorCycleTimes) = -31132;
  return result;
}
