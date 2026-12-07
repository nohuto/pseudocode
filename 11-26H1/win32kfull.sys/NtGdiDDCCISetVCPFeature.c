/*
 * XREFs of NtGdiDDCCISetVCPFeature
 * Callers:
 *     <none>
 * Callees:
 *     ?DdcciSetVCPFeature@CMonitorAPI@@QEAAJPEAXKK@Z
 */

__int64 __fastcall NtGdiDDCCISetVCPFeature(void *a1, char a2, __int16 a3)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return CMonitorAPI::DdcciSetVCPFeature(*(CMonitorAPI **)(*(_QWORD *)(SessionState + 96) + 128LL), a1, a2, a3);
}
