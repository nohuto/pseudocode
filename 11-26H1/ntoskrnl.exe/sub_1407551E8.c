/*
 * XREFs of sub_1407551E8
 * Callers:
 *     KiSystemServiceCopyEnd
 * Callees:
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 */

void __fastcall sub_1407551E8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64); // [rsp+40h] [rbp-10h]

  v10 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))v4;
  PerfInfoLogSysCallEntry(v4);
  v5 = v10(a1, a2, a3, a4);
  PerfInfoLogSysCallExit(v5);
  JUMPOUT(0x140754878LL);
}
