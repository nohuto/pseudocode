/*
 * XREFs of ?OnItemDeselected@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x1803DD930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCContactRemovedEventArgs@@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@AEAPEBG@Z @ 0x1803D61F0 (--$MakeAndInitialize@VCContactRemovedEventArgs@@UIContactRemovedEventArgs@Provider@Contacts@Appl.c)
 *     ??$QueueEventInvocation@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@V?$CInvoker@PEAUIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAUIContactRemovedEventArgs@2345@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAUIContactRemovedEventArgs@2345@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@@@PEAUIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803D6620 (--$QueueEventInvocation@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@V-.c)
 *     ??$TypedEventInvoker@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAUIContactRemovedEventArgs@2345@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@@@PEAV?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803D6A00 (--$TypedEventInvoker@V-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@W.c)
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x1803DA798 (-DeletePtr@-$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::OnItemDeselected(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  int v4; // ebx
  LPSTREAM **v5; // rax
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF
  volatile int *v8; // [rsp+50h] [rbp+8h] BYREF
  const WCHAR *v9; // [rsp+58h] [rbp+10h] BYREF
  _BYTE *v10; // [rsp+60h] [rbp+18h]

  v9 = a2;
  CHashTable<void,unsigned short>::DeletePtr((CByteHashTable *)(a1 + 88), (const unsigned __int8 *)a2, a3, a4);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CContactRemovedEventArgs,Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,unsigned short const * &>(
         &v8,
         &v9);
  if ( v4 >= 0 )
  {
    v10 = v7;
    v5 = (LPSTREAM **)TypedEventInvoker<CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>>((__int64)v7);
    v4 = STAThreadPool::QueueEventInvocation<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,CInvoker<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs *,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>>>(
           v5,
           v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v4;
}
