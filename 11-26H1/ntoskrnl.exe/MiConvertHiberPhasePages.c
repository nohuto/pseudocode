/*
 * XREFs of MiConvertHiberPhasePages
 * Callers:
 *     PopInvokeSystemStateHandler
 *     PopMarkComponentsBootPhase
 * Callees:
 *     memset_0
 *     MI_FLUSH_ENTIRE_TB
 *     MiGetAnyMultiplexedVm
 *     MiWalkPageTables
 */

void __fastcall MiConvertHiberPhasePages(__int64 a1)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-C8h] BYREF
  char v3; // [rsp+29h] [rbp-BFh]
  char *AnyMultiplexedVm; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v5; // [rsp+48h] [rbp-A0h]
  __int64 v6; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v7)(); // [rsp+C8h] [rbp-20h]
  __int64 v8; // [rsp+D8h] [rbp-10h]

  memset_0(v2, 0, 0xC0uLL);
  v2[0] = 4481;
  v7 = MiConvertHiberPhasePte;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v3 = 17;
  v5 = 0xFFFF800000000000uLL;
  v6 = -1LL;
  v8 = a1;
  MiWalkPageTables((__int64)v2);
  if ( a1 )
  {
    MI_FLUSH_ENTIRE_TB(0, -1);
  }
}
