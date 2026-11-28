/*
 * XREFs of ??1CBandWorkArea@@MEAA@XZ @ 0x180030C44
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180030EC0 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180030B74 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180030EF8 (-Destroy@-$CDSA_Base@W4ZBID@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBandWorkArea::~CBandWorkArea(CBandWorkArea *this)
{
  *(_QWORD *)this = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *((_QWORD *)this + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  CDSA_Base<enum ZBID>::Destroy((char *)this + 56);
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 216));
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 168));
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 120));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
