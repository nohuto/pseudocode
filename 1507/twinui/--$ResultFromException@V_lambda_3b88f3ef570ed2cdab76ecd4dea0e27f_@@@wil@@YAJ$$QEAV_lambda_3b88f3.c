/*
 * XREFs of ??$ResultFromException@V_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@wil@@YAJ$$QEAV_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@Z @ 0x180494520
 * Callers:
 *     ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804948D0 (-ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@.c)
 * Callees:
 *     _lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_::operator() @ 0x18049479C (_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
