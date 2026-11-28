/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803E9BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCCurrentLocationRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequest@@@12@AEAVWeakRef@12@@Z @ 0x1803E68CC (--$Make@VCCurrentLocationRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x1803E69F4 (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 *     ??$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_da8b99480601d6d6c638918b8b26d660_@@@STAThreadPool@@SAJV_lambda_da8b99480601d6d6c638918b8b26d660_@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6C4C (--$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_.c)
 *     ??$TypedEventInvoker@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803E72E0 (--$TypedEventInvoker@VCFileOpenPickerUIInternal@@U-$ITypedEventHandler@PEAVFileOpen_ea_1803E72E0.c)
 *     _lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660_ @ 0x1803E7904 (_lambda_da8b99480601d6d6c638918b8b26d660_--_lambda_da8b99480601d6d6c638918b8b26d660_.c)
 *     _lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660__0 @ 0x1803E795C (_lambda_da8b99480601d6d6c638918b8b26d660_--_lambda_da8b99480601d6d6c638918b8b26d660__0.c)
 *     _lambda_da8b99480601d6d6c638918b8b26d660_::__lambda_da8b99480601d6d6c638918b8b26d660_ @ 0x1803E85C4 (_lambda_da8b99480601d6d6c638918b8b26d660_--__lambda_da8b99480601d6d6c638918b8b26d660_.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(CFileOpenPickerUIInternal *this)
{
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v1; // rsi
  unsigned int v2; // edi
  CCurrentLocationRequestedEventArgs **v3; // rax
  volatile int *v4; // rbx
  CCurrentLocationRequestedEventArgs *v5; // r14
  __int64 v6; // rax
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  LPSTREAM *v10[3]; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v12[80]; // [rsp+60h] [rbp+7h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v13; // [rsp+C0h] [rbp+67h] BYREF
  CCurrentLocationRequestedEventArgs *v14; // [rsp+C8h] [rbp+6Fh] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v15; // [rsp+D0h] [rbp+77h] BYREF
  CCurrentLocationRequestedEventArgs *v16; // [rsp+D8h] [rbp+7Fh] BYREF

  Microsoft::WRL::Details::Make<CCurrentLocationRequest,Microsoft::WRL::WeakRef &>((__int64 *)&v13, (_QWORD *)this + 7);
  v1 = v13;
  if ( v13 )
  {
    v15 = v13;
    v3 = Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(&v14, &v15);
    v4 = (volatile int *)*v3;
    v16 = *v3;
    *v3 = 0LL;
    v5 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(CCurrentLocationRequestedEventArgs *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( v4 )
    {
      TypedEventInvoker<CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>((__int64)v10);
      lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660__0(
        (__int64)v11,
        (__int64)v10,
        (__int64 *)&v13);
      v14 = (CCurrentLocationRequestedEventArgs *)v12;
      v6 = lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660_(
             (__int64)v12,
             (__int64)v11);
      v2 = STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs,_lambda_da8b99480601d6d6c638918b8b26d660_>(
             v6,
             v4);
      lambda_da8b99480601d6d6c638918b8b26d660_::__lambda_da8b99480601d6d6c638918b8b26d660_((__int64)v11, v7);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10, v8);
    }
    else
    {
      v2 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    v2 = -2147024882;
  }
  if ( v1 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return v2;
}
