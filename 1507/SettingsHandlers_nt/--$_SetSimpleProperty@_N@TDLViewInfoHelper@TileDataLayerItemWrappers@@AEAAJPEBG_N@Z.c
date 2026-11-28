/*
 * XREFs of ??$_SetSimpleProperty@_N@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z @ 0x18024FEC8
 * Callers:
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180252D18 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateMemoryStream @ 0x1801EE8CC (SHCreateMemoryStream.c)
 *     ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180252960 (-SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UIStrea.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::_SetSimpleProperty<bool>(
        __int64 a1,
        __int64 a2,
        BYTE a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BYTE v10; // [rsp+40h] [rbp+18h] BYREF
  IStream *v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = a3;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v5 = SHCreateMemoryStream(&v10, 1u, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetAndRecordProperty(a1, a2, &v11);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1149LL;
  }
  else
  {
    v7 = 1148LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v6;
}
