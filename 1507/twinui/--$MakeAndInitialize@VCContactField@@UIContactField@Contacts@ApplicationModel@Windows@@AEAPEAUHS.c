/*
 * XREFs of ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@345@AEAPEAU6@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@456@1@Z @ 0x1803D1F18
 * Callers:
 *     ?CreateField_Custom@CContactFieldFactory@@UEAAJPEAUHSTRING__@@0W4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@456@PEAPEAUIContactField@456@@Z @ 0x1803CCBF0 (-CreateField_Custom@CContactFieldFactory@@UEAAJPEAUHSTRING__@@0W4ContactFieldType@Contacts@Appli.c)
 *     ?_LoadCustomField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D400C (-_LoadCustomField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@Application.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B9A40 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$CopyTo@UIContactField@Contacts@ApplicationModel@Windows@@@?$ComPtr@VCContactField@@@WRL@Microsoft@@QEBAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CB7E0 (--$CopyTo@UIContactField@Contacts@ApplicationModel@Windows@@@-$ComPtr@VCContactField@@@WRL@Micro.c)
 *     ??0CContactField@@QEAA@XZ @ 0x1803CC2A0 (--0CContactField@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactField@@@WRL@Microsoft@@QEAAXPEAVCContactField@@@Z @ 0x1803CC7BC (-Attach@-$ComPtr@VCContactField@@@WRL@Microsoft@@QEAAXPEAVCContactField@@@Z.c)
 *     ?_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@345@PEAUHSTRING__@@@Z @ 0x1803CD890 (-_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4Con.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactField,Windows::ApplicationModel::Contacts::IContactField,HSTRING__ * &,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &>(
        _QWORD *a1,
        HSTRING *a2,
        unsigned int *a3,
        HSTRING *a4)
{
  volatile signed __int64 *v8; // rdi
  void *v9; // rax
  int v10; // ebx
  volatile int *v11; // rax
  HSTRING v12; // r14
  unsigned int v13; // r15d
  volatile int *v14; // rdx
  void *v16[7]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING *v17; // [rsp+60h] [rbp+8h] BYREF

  v16[1] = (void *)-2LL;
  *a1 = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16[0] = v9;
  if ( v9 )
  {
    v11 = (volatile int *)CContactField::CContactField((CContactField *)v9);
    Microsoft::WRL::ComPtr<CContactField>::Attach((volatile signed __int64 **)&v17, v11);
    v16[0] = 0LL;
    v12 = *a4;
    v13 = *a3;
    v8 = (volatile signed __int64 *)v17;
    v10 = SetWindowsStringFromUnvalidatedHSTRING(*a2, v17 + 7);
    if ( v10 >= 0 )
    {
      v10 = CContactFieldBase::_Initialize((__int64)(v8 + 5), 4u, v13, v12);
      if ( v10 >= 0 )
        v10 = Microsoft::WRL::ComPtr<CContactField>::CopyTo<Windows::ApplicationModel::Contacts::IContactField>(
                (__int64 *)&v17,
                a1);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v16);
  if ( v8 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v8,
      v14);
  }
  return (unsigned int)v10;
}
