/*
 * XREFs of ??_ECInitializeWPNTask@@MEAAPEAXI@Z @ 0x1803406D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CInitializeWPNTask *__fastcall CInitializeWPNTask::`vector deleting destructor'(
        CInitializeWPNTask *this,
        volatile int *a2)
{
  char v3; // bl

  *(_QWORD *)this = &CInitializeWPNTask::`vftable'{for `IRunnableTask'};
  v3 = (char)a2;
  *((_QWORD *)this + 1) = &CAppSpaceLoadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)this + 5, a2);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
