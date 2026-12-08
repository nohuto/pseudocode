/*
 * XREFs of ??1DevicesUI@@UEAA@XZ
 * Callers:
 *     ??_GDevicesUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1CCollapsibleDeviceList@@QEAA@XZ
 *     ??1FlowUIBase@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

void __fastcall DevicesUI::~DevicesUI(DevicesUI *this)
{
  CCollapsibleDeviceList *v1; // rdi

  v1 = (CCollapsibleDeviceList *)*((_QWORD *)this + 56);
  *(_QWORD *)this = &DevicesUI::`vftable'{for `FlowUIBase'};
  *((_QWORD *)this + 55) = &DevicesUI::`vftable'{for `IDeviceElementNotify'};
  if ( v1 )
  {
    CCollapsibleDeviceList::~CCollapsibleDeviceList(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x268);
    *((_QWORD *)this + 56) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 760));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 94);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 93);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 92);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 90);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 89);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 88);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 87);
  FlowUIBase::~FlowUIBase(this);
}
