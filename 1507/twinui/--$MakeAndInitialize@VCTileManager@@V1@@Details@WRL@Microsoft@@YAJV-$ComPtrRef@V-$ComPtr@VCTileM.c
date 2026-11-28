/*
 * XREFs of ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTileManager@@@WRL@Microsoft@@@012@@Z @ 0x1804E4DF4
 * Callers:
 *     _lambda_75b0e4a7b14b42ac1bb149ca03a314d7_::operator() @ 0x1804E5178 (_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_--operator().c)
 *     _lambda_a4e59133df694a80c1caef6661a58648_::operator() @ 0x1804E5270 (_lambda_a4e59133df694a80c1caef6661a58648_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileManager@@@Z @ 0x1804E4D50 (--$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileManager@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTileManager,CTileManager>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CTileManager,CTileManager>((CTileManager **)a1);
}
