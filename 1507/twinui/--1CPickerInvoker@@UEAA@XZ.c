/*
 * XREFs of ??1CPickerInvoker@@UEAA@XZ @ 0x1803B9AD4
 * Callers:
 *     ??_GCFilePickerInvoker@@UEAAPEAXI@Z @ 0x1803BBF70 (--_GCFilePickerInvoker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall CPickerInvoker::~CPickerInvoker(CPickerInvoker *this, volatile int *a2)
{
  CAgileObjectContainer *v3; // rcx

  *(_QWORD *)this = &CFilePickerInvoker::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (CAgileObjectContainer *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_QWORD *)this + 6) = 0LL;
    CAgileObjectContainer::Release(v3);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this,
    a2);
}
