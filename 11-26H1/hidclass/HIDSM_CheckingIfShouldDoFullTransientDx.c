/*
 * XREFs of HIDSM_CheckingIfShouldDoFullTransientDx @ 0x180026B00
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

__int64 __fastcall HIDSM_CheckingIfShouldDoFullTransientDx(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // edx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(unsigned int *)(v1 + 1756);
  v3 = *(_DWORD *)(v1 + 1860);
  v4 = (*(_DWORD *)(v1 + 1756) >> 9) & 1;
  if ( (v2 & 0x200) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(v2, v4, v3, (__int64)"Doing Full Transient Dx transition");
    return 2017LL;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(v2, v4, v3, (__int64)"Doing Partial Transient Dx transition");
    return 2001LL;
  }
}
