/*
 * XREFs of BmlIsSupportedByMonitorTargetMode
 * Callers:
 *     BmlDoesTargetModeObeyConstraint
 * Callees:
 *     ?IsSupportedByMonitor@DMMVIDPNTARGETMODE@@QEBAJEQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 */

bool __fastcall BmlIsSupportedByMonitorTargetMode(__int64 a1, char a2)
{
  int IsSupportedByMonitor; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  bool result; // al
  _QWORD *v9; // rdi
  unsigned __int8 v10; // [rsp+40h] [rbp+18h] BYREF
  int v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0;
  v11 = 0;
  IsSupportedByMonitor = DMMVIDPNTARGETMODE::IsSupportedByMonitor(
                           (DMMVIDPNTARGETMODE *)a1,
                           a2,
                           &v10,
                           (enum _D3DKMDT_MODE_PRUNING_REASON *const)&v11);
  v7 = IsSupportedByMonitor;
  if ( IsSupportedByMonitor >= 0 )
  {
    return v10 != 0;
  }
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v5, v4, v6);
  v9[3] = v7;
  v9[4] = *(unsigned int *)(a1 + 24);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v9[5] = *(_QWORD *)(a1 + 40);
  result = 0;
  WdLogGlobalForLineNumber = 1404;
  return result;
}
