/*
 * XREFs of ??$ResultFromException@V_lambda_ca6870458970a37a557b9c100425a051_@@@wil@@YAJ$$QEAV_lambda_ca6870458970a37a557b9c100425a051_@@@Z @ 0x18003C8E8
 * Callers:
 *     ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003AA94 (-InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _lambda_ca6870458970a37a557b9c100425a051_::operator() @ 0x18003ACC0 (_lambda_ca6870458970a37a557b9c100425a051_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_ca6870458970a37a557b9c100425a051_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_ca6870458970a37a557b9c100425a051_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
