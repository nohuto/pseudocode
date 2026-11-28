/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x1802A7040
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A89A0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x1802A7184 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x1802A748C (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     _lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_ @ 0x1802A7900 (_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_--__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_ @ 0x1802A7928 (_lambda_8110452b0d5941f3741c80da821a7483_--__lambda_8110452b0d5941f3741c80da821a7483_.c)
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___(
        __int64 a1,
        struct IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal(&v8, &GUID_7b0a9342_3905_438d_aaef_78ae265f8dd2, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(v6, a1);
    v7[0] = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    v7[1] = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(v4, v6);
    lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_(a1);
  return (unsigned int)v3;
}
