/*
 * XREFs of ??1?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAA@XZ @ 0x1803E8618
 * Callers:
 *     ??_G?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@UEAAPEAXI@Z @ 0x1803E8BE0 (--_G-$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::~CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
           a1,
           a2);
}
