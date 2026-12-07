/*
 * XREFs of ?_pDRTTargetInfoCollectorCB@DRTGetTargetCBContext@@SAJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DRTGetTargetCBContext::_pDRTTargetInfoCollectorCB(
        __int64 a1,
        unsigned int *a2,
        int a3,
        int a4,
        char a5,
        char a6)
{
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5184;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5185;
  }
  if ( a3 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5186;
  }
  v9 = *(_QWORD *)a2;
  v10 = a2[2];
  if ( (unsigned int)v10 < *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
  {
    v11 = 3 * v10;
    *(_DWORD *)(v9 + 4 * v11 + 20) = a3;
    *(_DWORD *)(v9 + 4 * v11 + 24) = a4;
    *(_DWORD *)(v9 + 4 * v11 + 28) = (a5 != 0) | (a6 != 0 ? 2 : 0);
  }
  ++a2[2];
  return 0LL;
}
