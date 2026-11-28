/*
 * XREFs of ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@345@AEAW4ContactFieldCategory@345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@456@AEAW4ContactFieldCategory@456@$$QEAPEAUHSTRING__@@@Z @ 0x1803D1E28
 * Callers:
 *     ?CreateField_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@456@PEAPEAUIContactField@456@@Z @ 0x1803CCBA0 (-CreateField_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@Appl.c)
 *     ?_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D40E4 (-_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Wi.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B9A40 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIContactField@Contacts@ApplicationModel@Windows@@@?$ComPtr@VCContactField@@@WRL@Microsoft@@QEBAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CB7E0 (--$CopyTo@UIContactField@Contacts@ApplicationModel@Windows@@@-$ComPtr@VCContactField@@@WRL@Micro.c)
 *     ??0CContactField@@QEAA@XZ @ 0x1803CC2A0 (--0CContactField@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactField@@@WRL@Microsoft@@QEAAXPEAVCContactField@@@Z @ 0x1803CC7BC (-Attach@-$ComPtr@VCContactField@@@WRL@Microsoft@@QEAAXPEAVCContactField@@@Z.c)
 *     ?_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@345@PEAUHSTRING__@@@Z @ 0x1803CD890 (-_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4Con.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactField,Windows::ApplicationModel::Contacts::IContactField,enum Windows::ApplicationModel::Contacts::ContactFieldType &,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ *>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        HSTRING *a4)
{
  volatile signed __int64 *v8; // rdi
  void *v9; // rax
  int v10; // ebx
  volatile int *v11; // rax
  volatile int *v12; // rdx
  void *v14[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int64 *v15; // [rsp+50h] [rbp+8h] BYREF

  v14[1] = (void *)-2LL;
  *a1 = 0LL;
  v8 = 0LL;
  v15 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14[0] = v9;
  if ( v9 )
  {
    v11 = (volatile int *)CContactField::CContactField((CContactField *)v9);
    Microsoft::WRL::ComPtr<CContactField>::Attach(&v15, v11);
    v14[0] = 0LL;
    v8 = v15;
    v10 = CContactFieldBase::_Initialize((__int64)(v15 + 5), *a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::ComPtr<CContactField>::CopyTo<Windows::ApplicationModel::Contacts::IContactField>(
              (__int64 *)&v15,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v14);
  if ( v8 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v8,
      v12);
  }
  return (unsigned int)v10;
}
