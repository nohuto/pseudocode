/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x1802A3E44
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1802A5720 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18029EC08 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1802A4018 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::__lambda_1978278a9d704df3519d3b24cae29742_ @ 0x1802A4A50 (_lambda_1978278a9d704df3519d3b24cae29742_--__lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_ @ 0x1802A4A84 (_lambda_5dbcd2b8383bbf40d204909fd971e8ac_--__lambda_5dbcd2b8383bbf40d204909fd971e8ac_.c)
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___(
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
    v3 = CMarshaledInterface::Marshal(&v8, &GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_((__int64)v6, a1);
    v7[0] = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    v7[1] = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___(v4, v6);
    lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  lambda_1978278a9d704df3519d3b24cae29742_::__lambda_1978278a9d704df3519d3b24cae29742_(a1);
  return (unsigned int)v3;
}
