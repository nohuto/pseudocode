/*
 * XREFs of ??_GCSystemSettingsOpenExecute@@MEAAPEAXI@Z @ 0x180286170
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveOpenBase@@QEAA@XZ @ 0x180028D5C (--1CImmersiveOpenBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSystemSettingsOpenExecute *__fastcall CSystemSettingsOpenExecute::`scalar deleting destructor'(
        CSystemSettingsOpenExecute *this,
        volatile int *a2)
{
  char v3; // bl

  *(_QWORD *)this = &CSystemSettingsOpenExecute::`vftable'{for `IExecuteCommand'};
  v3 = (char)a2;
  *((_QWORD *)this + 1) = &CSystemSettingsOpenExecute::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CSystemSettingsOpenExecute::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 3) = &CSystemSettingsOpenExecute::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 31) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 14, a2);
  CImmersiveOpenBase::~CImmersiveOpenBase(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
