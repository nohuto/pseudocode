/*
 * XREFs of ??1CAutoPlayParams@@MEAA@XZ
 * Callers:
 *     ??_GCAutoPlayParams@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?Release@CMountPoint@@QEAAKXZ
 */

void __fastcall CAutoPlayParams::~CAutoPlayParams(CAutoPlayParams *this)
{
  *(_QWORD *)this = &CAutoPlayParams::`vftable';
  CMountPoint::Release(*((CMountPoint **)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 4));
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 14);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CAutoPlayParams *)((char *)this + 72));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CAutoPlayParams *)((char *)this + 64));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 7);
}
