/*
 * XREFs of _lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119__0 @ 0x18056E4F4
 * Callers:
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@V_lambda_43c84ef850e3ca2eaebbfc5822201119_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_43c84ef850e3ca2eaebbfc5822201119_@@@Z @ 0x18056E25C (--$Callback@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationCompletedHan.c)
 *     ??0?$InvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@V_lambda_43c84ef850e3ca2eaebbfc5822201119_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_43c84ef850e3ca2eaebbfc5822201119_@@@Z @ 0x18056E5B0 (--0-$InvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComple.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119__0(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rsi

  *a1 = *a2;
  v3 = a2[1];
  a1[1] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
