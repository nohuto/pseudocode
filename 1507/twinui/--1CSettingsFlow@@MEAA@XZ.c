/*
 * XREFs of ??1CSettingsFlow@@MEAA@XZ @ 0x180128FD4
 * Callers:
 *     ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x180128F9C (--_GCSettingsFlow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1801290E8 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSettingsFlow::~CSettingsFlow(RTL_SRWLOCK *this)
{
  unsigned int v2; // edx
  CAgileObjectContainer *Ptr; // rcx
  UIThreadInvoker *v4; // rcx
  PVOID v5; // rcx
  CAgileObjectContainer *v6; // rcx
  PVOID v7; // rcx
  PVOID v8; // rcx
  PVOID v9; // rdi

  this->Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CImmersiveShellComponentWithSite'};
  this[2].Ptr = &CSettingsFlow::`vftable'{for `IImmersiveShellComponent'};
  this[3].Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  this[8].Ptr = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsFlow,Microsoft::WRL::Details::Nil>,1,0>'};
  AcquireSRWLockExclusive(this + 10);
  Ptr = (CAgileObjectContainer *)this[14].Ptr;
  if ( Ptr )
  {
    this[14].Ptr = 0LL;
    CAgileObjectContainer::Release(Ptr);
  }
  v4 = (UIThreadInvoker *)this[11].Ptr;
  if ( v4 )
  {
    UIThreadInvoker::`scalar deleting destructor'(v4, v2);
    this[11].Ptr = 0LL;
  }
  v5 = this[12].Ptr;
  if ( v5 )
  {
    SetEvent(v5);
    CloseHandle(this[12].Ptr);
    this[12].Ptr = 0LL;
  }
  ReleaseSRWLockExclusive(this + 10);
  v6 = (CAgileObjectContainer *)this[14].Ptr;
  if ( v6 )
  {
    this[14].Ptr = 0LL;
    CAgileObjectContainer::Release(v6);
  }
  HIDWORD(this[9].Ptr) = -1073741823;
  this[2].Ptr = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  this[3].Ptr = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v7 = this[4].Ptr;
  if ( v7 )
  {
    CoTaskMemFree(v7);
    this[4].Ptr = 0LL;
  }
  this[5].Ptr = 0LL;
  this[7].Ptr = 0LL;
  v8 = this[4].Ptr;
  if ( v8 )
  {
    CoTaskMemFree(v8);
    this[4].Ptr = 0LL;
  }
  this[5].Ptr = 0LL;
  this[7].Ptr = 0LL;
  v9 = this[1].Ptr;
  if ( v9 )
  {
    this[1].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
