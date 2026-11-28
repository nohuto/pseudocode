/*
 * XREFs of _lambda_a4e59133df694a80c1caef6661a58648_::operator() @ 0x1804E5270
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a4e59133df694a80c1caef6661a58648_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804E5560 (-Run@-$CTaskWrapper@V_lambda_a4e59133df694a80c1caef6661a58648_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTileManager@@@WRL@Microsoft@@@012@@Z @ 0x1804E4DF4 (--$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComPtr@VCTileM.c)
 */

__int64 __fastcall lambda_a4e59133df694a80c1caef6661a58648_::operator()(__int64 a1)
{
  IUnknown *v2; // rdi
  IAgileReference **v3; // rsi
  IAgileReference *v4; // r14
  HRESULT AgileReference; // r14d
  IAgileReference *v6; // rdi
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CTileManager,CTileManager>((__int64 *)&v9);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v9 )
      v2 = v9 + 3;
    else
      v2 = 0LL;
    v3 = *(IAgileReference ***)(a1 + 8);
    v4 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
    }
    AgileReference = 0;
    if ( v2 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_8795f30c_ccfb_4ab9_a2c1_7d30e179df06,
                         v2,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v6 = ppAgileReference;
      }
      else
      {
        v6 = *v3;
        *v3 = ppAgileReference;
      }
      if ( v6 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v9);
}
