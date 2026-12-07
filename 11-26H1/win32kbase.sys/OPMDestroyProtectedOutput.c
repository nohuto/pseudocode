/*
 * XREFs of ?OPMDestroyProtectedOutput@@YAJPEAX@Z
 * Callers:
 *     DrvCreatePhysicalMonitorObjects
 *     NtGdiDestroyOPMProtectedOutput
 * Callees:
 *     ?DestroyProtectedOutput@COPM@@QEAAJPEAX@Z
 */

__int64 __fastcall OPMDestroyProtectedOutput(unsigned __int64 a1)
{
  __int64 SessionState; // rax
  int v3; // eax
  unsigned int v4; // ecx

  SessionState = W32GetSessionState(a1);
  v3 = COPM::DestroyProtectedOutput(*(void ***)(*(_QWORD *)(SessionState + 88) + 3728LL), a1);
  v4 = 0;
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  return v4;
}
