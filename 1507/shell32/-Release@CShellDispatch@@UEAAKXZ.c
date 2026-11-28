/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ @ 0x180130340
 * Callers:
 *     CShellDispatch_CreateInstance @ 0x180130250 (CShellDispatch_CreateInstance.c)
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18014FEDC (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Release@CShellDispatch@@W7EAAKXZ @ 0x180174280 (-Release@CShellDispatch@@W7EAAKXZ.c)
 *     ?Release@CShellDispatch@@WEA@EAAKXZ @ 0x180174290 (-Release@CShellDispatch@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x1801503F0 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CShellDispatch::`vector deleting destructor'(this, 1u);
  return v1;
}
