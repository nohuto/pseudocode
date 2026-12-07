/*
 * XREFs of DCompositionBoostCompositionClockForInput
 * Callers:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 *     _lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_
 * Callees:
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DCompositionBoostCompositionClockForInput(__int64 a1)
{
  int v1; // ebx
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v3; // rdi
  unsigned int v4; // ebx

  v1 = a1;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1);
  v3 = DefaultConnection;
  if ( DefaultConnection )
  {
    v4 = DirectComposition::CConnection::BoostCompositorClock(DefaultConnection, v1);
    DirectComposition::CConnection::Release(v3);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v4;
}
