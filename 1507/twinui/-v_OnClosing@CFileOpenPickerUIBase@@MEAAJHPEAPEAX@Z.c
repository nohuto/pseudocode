/*
 * XREFs of ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x1803EB7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z @ 0x1803E6AF0 (--$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x1803E6B5C (--$Make@VCPickerClosingOperation@@AEAV-$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@@STAThreadPool@@SAJV_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6D1C (--$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2f.c)
 *     ??$TypedEventInvoker@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAVCFileOpenPickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803E7298 (--$TypedEventInvoker@VCFileOpenPickerUIBase@@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider.c)
 *     _lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_ @ 0x1803E7840 (_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_--_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_.c)
 *     _lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa__0 @ 0x1803E78A4 (_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_--_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa__0.c)
 *     _lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_ @ 0x1803E8594 (_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_--__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18055CE10 (-Release@-$RuntimeClass@U-$InterfaceList@UIPickerClosingOperation@Provider@Pickers@_ea_18055CE10.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180576CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFileOpenPickerUIBase::v_OnClosing(CFileOpenPickerUIBase *this, int a2, void **a3)
{
  HANDLE Event; // rdi
  int Error; // ebx
  CPickerClosingEventArgs **v7; // rax
  volatile int *v8; // rbx
  CPickerClosingEventArgs *v9; // rcx
  __int64 v10; // rax
  volatile int *v11; // rdx
  PTP_WAIT ThreadpoolWait; // rax
  volatile int *v13; // rdx
  CPickerClosingOperation *v14; // rcx
  _FILETIME pftTimeout; // [rsp+20h] [rbp-49h] BYREF
  CPickerClosingEventArgs *v17; // [rsp+28h] [rbp-41h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-39h] BYREF
  LPSTREAM *v19[3]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v20[32]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v21[72]; // [rsp+78h] [rbp+Fh] BYREF
  int v22; // [rsp+D8h] [rbp+6Fh] BYREF
  CPickerClosingOperation *v23; // [rsp+E0h] [rbp+77h] BYREF
  void *v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = a2;
  v18[1] = -2LL;
  *a3 = 0LL;
  v24 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v24 = Event;
  if ( Event )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
    goto LABEL_20;
  Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(&v23, &v24);
  if ( !v23 )
  {
    Error = -2147024882;
    goto LABEL_18;
  }
  pftTimeout = (_FILETIME)v23;
  v7 = Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
         &v17,
         (struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **)&pftTimeout,
         &v22);
  v8 = (volatile int *)*v7;
  v18[0] = (__int64)*v7;
  *v7 = 0LL;
  v9 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v9);
  }
  if ( v8 )
  {
    TypedEventInvoker<CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>((__int64)v19);
    lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa__0(
      (__int64)v20,
      (__int64)v19,
      (__int64 *)&v23);
    pftTimeout = (_FILETIME)v21;
    v10 = lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_(
            (__int64)v21,
            (__int64)v20);
    Error = STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs,_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_>(
              v10,
              v8);
    if ( Error >= 0 )
    {
      ThreadpoolWait = CreateThreadpoolWait(
                         (PTP_WAIT_CALLBACK)CFileOpenPickerUIBase::s_ClosingSignaledHandler,
                         Event,
                         0LL);
      *((_QWORD *)this + 20) = ThreadpoolWait;
      if ( ThreadpoolWait )
      {
        Error = 0;
LABEL_15:
        pftTimeout = (_FILETIME)*((_QWORD *)v23 + 8);
        SetThreadpoolWait(*((PTP_WAIT *)this + 20), Event, &pftTimeout);
        v24 = 0LL;
        *a3 = Event;
        goto LABEL_16;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_15;
    }
LABEL_16:
    lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_((__int64)v20, v11);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v19, v13);
    goto LABEL_17;
  }
  Error = -2147024882;
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
LABEL_18:
  v14 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v14);
  }
LABEL_20:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v24);
  return (unsigned int)Error;
}
