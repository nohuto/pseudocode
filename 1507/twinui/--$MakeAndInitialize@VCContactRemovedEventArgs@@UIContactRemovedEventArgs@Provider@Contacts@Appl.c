/*
 * XREFs of ??$MakeAndInitialize@VCContactRemovedEventArgs@@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@AEAPEBG@Z @ 0x1803D61F0
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x1803DD930 (-OnItemDeselected@-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801052F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803D5238 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIContactRemovedEventArgs@Provider@Contacts@Applicatio.c)
 *     ??0CContactRemovedEventArgs@@QEAA@XZ @ 0x1803D7B4C (--0CContactRemovedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactRemovedEventArgs,Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,unsigned short const * &>(
        _QWORD *a1,
        const WCHAR **a2)
{
  volatile signed __int64 *v4; // rbx
  void *v5; // rax
  int v6; // edi
  CContactRemovedEventArgs *v7; // rax
  volatile int *v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = CContactRemovedEventArgs::CContactRemovedEventArgs((CContactRemovedEventArgs *)v5);
    v10 = 0LL;
    v4 = (volatile signed __int64 *)v7;
    v11 = *a2;
    v6 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)v7 + 4, &v11);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
             (__int64)v4,
             &GUID_6f354338_3302_4d13_ad8d_adcc0ff9e47c,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v4,
      v8);
  return (unsigned int)v6;
}
