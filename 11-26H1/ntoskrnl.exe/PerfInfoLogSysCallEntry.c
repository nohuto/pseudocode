/*
 * XREFs of PerfInfoLogSysCallEntry
 * Callers:
 *     KiTrackSystemCallEntry
 *     sub_1407551E8
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall PerfInfoLogSysCallEntry(__int64 a1)
{
  PESILO CurrentServerSilo; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1;
  v5[0] = &v4;
  v5[1] = 8LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  EtwTraceSiloKernelEvent((__int64)CurrentServerSilo, (int)v5, 1, 0x40000040u, 3891, 6297602);
  return a1;
}
