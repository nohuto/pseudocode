/*
 * XREFs of ?ToggleTopologyTransition@DXGGLOBAL@@QEAAEE@Z
 * Callers:
 *     DxgkCompleteTopologyTransition
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGGLOBAL::ToggleTopologyTransition(DXGGLOBAL *this, char a2)
{
  int v2; // ebx

  if ( a2 )
  {
    v2 = _InterlockedIncrement((volatile signed __int32 *)this + 228);
  }
  else
  {
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 228);
    if ( v2 < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1818;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Result >= 0", 1818LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return v2 != 0;
}
