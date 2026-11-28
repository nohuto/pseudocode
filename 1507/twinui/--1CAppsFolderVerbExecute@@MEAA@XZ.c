/*
 * XREFs of ??1CAppsFolderVerbExecute@@MEAA@XZ @ 0x180282144
 * Callers:
 *     ??_ECAppsFolderVerbExecute@@MEAAPEAXI@Z @ 0x180282190 (--_ECAppsFolderVerbExecute@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppsFolderVerbExecute::~CAppsFolderVerbExecute(CAppsFolderVerbExecute *this)
{
  *(_QWORD *)this = &CAppsFolderVerbExecute::`vftable';
  *((_QWORD *)this + 1) = &CAppsFolderVerbExecute::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 2) = &CAppsFolderVerbExecute::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
}
