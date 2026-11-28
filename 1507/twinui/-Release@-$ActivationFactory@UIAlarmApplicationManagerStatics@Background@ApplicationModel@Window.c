/*
 * XREFs of ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180377430
 * Callers:
 *     ?Release@?$ActivationFactory@UIFileOpenPickerStatics@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@V5678@$01@WRL@Microsoft@@W7EAAKXZ @ 0x180155E40 (-Release@-$ActivationFactory@UIFileOpenPickerStatics@Pickers@Storage@Windows@@VNil@Details@WRL@M.c)
 *     ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801CFAE0 (--$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 *     ?Release@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x1801D6B00 (-Release@CBrokeredAppointmentsManager@@UEAAKXZ.c)
 *     ??$CreateActivationFactory@VCFileOpenPickerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F9280 (--$CreateActivationFactory@VCFileOpenPickerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFileOpenPickerStatics@@@Z @ 0x1803FBAAC (--$MakeAndInitialize@VCFileOpenPickerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFileOpenPick.c)
 *     ??1?$ComPtr@VCFileOpenPickerStatics@@@WRL@Microsoft@@QEAA@XZ @ 0x180400B9C (--1-$ComPtr@VCFileOpenPickerStatics@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        _BYTE *a1,
        volatile int *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // esi
  char v5; // di
  struct Microsoft::WRL::Details::ModuleBase *v6; // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 20), a2);
  v4 = v3;
  if ( v3 )
  {
    if ( (a1[40] & 4) == 0 && v3 == 1 )
    {
      v6 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_8:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = a1[40] >> 2;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v5 & 1) != 0 )
    {
      v6 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_8;
    }
  }
  return v4;
}
