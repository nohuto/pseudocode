/*
 * XREFs of ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800BB000
 * Callers:
 *     ?Release@NavigationControllerStatics@@UEAAKXZ @ 0x180061E60 (-Release@NavigationControllerStatics@@UEAAKXZ.c)
 *     ?Attach@?$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAAXPEAVNavigationControllerStatics@@@Z @ 0x1800BAD40 (-Attach@-$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAAXPEAVNavigationControllerStat.c)
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAPEAUINavigationControllerStatics@@@Z @ 0x1800BB1E4 (--$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@M.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x180151D00 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameCont_ea_180151D00.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@WCA@EAAKXZ @ 0x180151D10 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameCont_ea_180151D10.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@WCI@EAAKXZ @ 0x180151D20 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameCont_ea_180151D20.c)
 *     ??1?$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE41C (--1-$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CreateActivationFactory@VNavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18026C940 (--$CreateActivationFactory@VNavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCrea.c)
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigationControllerStatics@@@Z @ 0x18026C9DC (--$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigati.c)
 * Callees:
 *     ??_GNavigationControllerStatics@@UEAAPEAXI@Z @ 0x180061DE0 (--_GNavigationControllerStatics@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::Release(
        NavigationControllerStatics *this,
        volatile int *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // esi
  bool v5; // di
  _RTL_CRITICAL_SECTION *(__fastcall *v6)(_RTL_CRITICAL_SECTION *, char); // rbp
  struct Microsoft::WRL::Details::ModuleBase *v7; // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((NavigationControllerStatics *)((char *)this + 52), a2);
  v4 = v3;
  if ( v3 )
  {
    if ( (*((_BYTE *)this + 72) & 4) == 0 && v3 == 1 )
    {
      v7 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_11:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v5 = (*((_BYTE *)this + 72) & 4) != 0;
    v6 = *(_RTL_CRITICAL_SECTION *(__fastcall **)(_RTL_CRITICAL_SECTION *, char))(*(_QWORD *)this + 56LL);
    if ( v6 == NavigationControllerStatics::`scalar deleting destructor' )
      NavigationControllerStatics::`scalar deleting destructor'((_RTL_CRITICAL_SECTION *)this, v3 + 1);
    else
      v6((_RTL_CRITICAL_SECTION *)this, 1);
    if ( v5 )
    {
      v7 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_11;
    }
  }
  return v4;
}
