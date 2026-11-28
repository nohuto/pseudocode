/*
 * XREFs of ??$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z @ 0x18034B1D4
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 *     _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0 (_lambda_3322c300c52a74f42647e301082e8d93_--operator().c)
 *     _lambda_ce3dfd9e8d26825577403711480313a2_::operator() @ 0x180364D88 (_lambda_ce3dfd9e8d26825577403711480313a2_--operator().c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_f7c51aa289b9f25bf6b32721ad5707ab_@@@CSafeElementProxy@@UEAAXXZ @ 0x180365330 (-DoInvoke@-$InvokeHelper@V_lambda_f7c51aa289b9f25bf6b32721ad5707ab_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCFileSystemElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18034B220 (--$IsSubclassOf@VCFileSystemElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<CFileSystemElement>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CFileSystemElement>() )
    v2 = a1;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
