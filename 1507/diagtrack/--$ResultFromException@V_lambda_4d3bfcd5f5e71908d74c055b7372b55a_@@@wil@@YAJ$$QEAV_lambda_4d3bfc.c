/*
 * XREFs of ??$ResultFromException@V_lambda_4d3bfcd5f5e71908d74c055b7372b55a_@@@wil@@YAJ$$QEAV_lambda_4d3bfcd5f5e71908d74c055b7372b55a_@@@Z @ 0x18003C910
 * Callers:
 *     ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003AE80 (-InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _lambda_4d3bfcd5f5e71908d74c055b7372b55a_::operator() @ 0x18003B0AC (_lambda_4d3bfcd5f5e71908d74c055b7372b55a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_4d3bfcd5f5e71908d74c055b7372b55a_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_4d3bfcd5f5e71908d74c055b7372b55a_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
