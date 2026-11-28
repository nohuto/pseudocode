/*
 * XREFs of _lambda_199caba8e993c9a534117ee8d1fbb2f4_::operator() @ 0x18046B7D4
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x18046C930 (-Invoke@-$InvokeHelper@UIPopupEventHandler@@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@$00@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_199caba8e993c9a534117ee8d1fbb2f4_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, a1, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
