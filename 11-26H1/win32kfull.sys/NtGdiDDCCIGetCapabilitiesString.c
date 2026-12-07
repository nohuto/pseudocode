/*
 * XREFs of NtGdiDDCCIGetCapabilitiesString
 * Callers:
 *     <none>
 * Callees:
 *     ?DdcciGetCapabilitiesString@CMonitorAPI@@QEAAJPEAXPEADK@Z
 */

__int64 __fastcall NtGdiDDCCIGetCapabilitiesString(void *a1, char *a2, unsigned int a3)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  if ( a3 )
  {
    return CMonitorAPI::DdcciGetCapabilitiesString(
             *(CMonitorAPI **)(*(_QWORD *)(SessionState + 96) + 128LL),
             a1,
             a2,
             a3);
  }
  else
  {
    return 3221225485LL;
  }
}
