/*
 * XREFs of PerfInfoLogSysCallExit
 * Callers:
 *     KiTrackSystemCallExit
 *     sub_1407551E8
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall PerfInfoLogSysCallExit(__int64 a1)
{
  PESILO CurrentServerSilo; // rax
  int v4; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF

  v5[1] = 4LL;
  v4 = a1;
  v5[0] = &v4;
  CurrentServerSilo = PsGetCurrentServerSilo();
  EtwTraceSiloKernelEvent((__int64)CurrentServerSilo, (int)v5, 1, 0x40000040u, 3892, 6297602);
  return a1;
}
