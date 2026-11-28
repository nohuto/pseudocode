/*
 * XREFs of ??$CreateActivationFactory@VCFileOpenPickerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F9280
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180377430 (-Release@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFileOpenPickerStatics@@@Z @ 0x1803FBAAC (--$MakeAndInitialize@VCFileOpenPickerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFileOpenPick.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@UIFileOpenPickerStatics@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180403EDC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$Interface_ea_180403EDC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CFileOpenPickerStatics>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v8; // eax
  volatile int *v9; // rdx
  __int64 v10; // rbx
  int CanCastTo; // edi
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  *a1 |= 4u;
  v13[0] = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerStatics,CFileOpenPickerStatics>(v13);
  v10 = v13[0];
  CanCastTo = v8;
  if ( v8 >= 0 )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerStatics,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                  v13[0] + 8LL,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*(_BYTE *)a1 & 4) == 0 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 28), v9);
      *(_DWORD *)(v10 + 48) = *a1;
      *(_QWORD *)(v10 + 40) = a2;
      v10 = 0LL;
      CanCastTo = 0;
    }
  }
  if ( v10 )
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      (_BYTE *)(v10 + 8),
      v9);
  return (unsigned int)CanCastTo;
}
