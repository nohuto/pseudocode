/*
 * XREFs of ??$ResultFromException@V_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@wil@@YAJ$$QEAV_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@Z @ 0x1804B8C4C
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180013880 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     _lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator() @ 0x1804B8D7C (_lambda_96d96ce8440d4aca05e0152ce8ba2131_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_96d96ce8440d4aca05e0152ce8ba2131_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
