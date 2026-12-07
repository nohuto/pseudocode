/*
 * XREFs of DCompositionThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 */

__int64 __fastcall DCompositionThreadCallout(__int64 a1, int a2)
{
  __int64 v3; // rcx

  if ( a2 == 1 && a1 == *(_QWORD *)(W32GetDCompSessionState(a1) + 8) )
  {
    DirectComposition::CConnection::OnDwmRenderThreadExit(v3);
  }
  return 0LL;
}
