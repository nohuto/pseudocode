/*
 * XREFs of ?reset@?$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAAXXZ
 * Callers:
 *     ??1?$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAA@XZ
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::reset(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return GlobalUnlock(**(HGLOBAL **)a1);
  }
  return result;
}
