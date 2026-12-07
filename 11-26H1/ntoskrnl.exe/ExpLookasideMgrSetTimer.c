/*
 * XREFs of ?ExpLookasideMgrSetTimer@@YAXPEAU_EXP_LOOKASIDE_MGR@@_K@Z
 * Callers:
 *     ?ExpLookasideMgrIoCallback@@YAXPEAX0PEAU_IO_WORKITEM@@@Z
 *     ?ExpLookasideMgrStart@@YAJPEAU_EXP_LOOKASIDE_MGR@@@Z
 * Callees:
 *     ExSetTimer
 */

void __fastcall ExpLookasideMgrSetTimer(_EX_TIMER **a1, __int64 a2)
{
  _EX_TIMER *v2; // rcx
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  *(_QWORD *)&Parameters.Version = 0LL;
  Parameters.NoWakeTolerance = -1LL;
  ExSetTimer(v2, -a2, 0LL, &Parameters);
}
