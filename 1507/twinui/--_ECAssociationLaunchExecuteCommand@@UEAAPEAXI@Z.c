/*
 * XREFs of ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x1800050B0
 * Callers:
 *     ??_ECAssociationLaunchExecuteCommand@@WBA@EAAPEAXI@Z @ 0x18014C380 (--_ECAssociationLaunchExecuteCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800069D4 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=7
CAssociationLaunchExecuteCommand *__fastcall CAssociationLaunchExecuteCommand::`vector deleting destructor'(
        CAssociationLaunchExecuteCommand *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 128);
  Windows::Internal::String::~String((CAssociationLaunchExecuteCommand *)((char *)this + 96));
  Windows::Internal::String::~String((CAssociationLaunchExecuteCommand *)((char *)this + 88));
  Windows::Internal::String::~String((CAssociationLaunchExecuteCommand *)((char *)this + 80));
  Windows::Internal::String::~String((CAssociationLaunchExecuteCommand *)((char *)this + 72));
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 24);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
