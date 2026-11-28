/*
 * XREFs of ??1?$CItemRemovedEventArgsBase@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@@@UEAA@XZ @ 0x1803D838C
 * Callers:
 *     ??_ECFileRemovedEventArgs@@UEAAPEAXI@Z @ 0x1803D9140 (--_ECFileRemovedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CItemRemovedEventArgsBase<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs>::~CItemRemovedEventArgsBase<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs>(
        __int64 a1)
{
  volatile int *v2; // rdx

  Windows::Internal::String::~String((HSTRING *)(a1 + 32));
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
           a1,
           v2);
}
