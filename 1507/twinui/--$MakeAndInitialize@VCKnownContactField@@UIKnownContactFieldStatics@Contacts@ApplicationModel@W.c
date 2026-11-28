/*
 * XREFs of ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F35A8
 * Callers:
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@@Z @ 0x1803F3638 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@Appli_ea_1803F3638.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@78@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18022B2D0 (-Release@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@Applica_ea_18022B2D0.c)
 *     ??0CKnownContactField@@QEAA@XZ @ 0x1803CC40C (--0CKnownContactField@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCKnownContactField@@@WRL@Microsoft@@QEAAXPEAVCKnownContactField@@@Z @ 0x1803CC858 (-Attach@-$ComPtr@VCKnownContactField@@@WRL@Microsoft@@QEAAXPEAVCKnownContactField@@@Z.c)
 *     ??$CopyTo@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@?$ComPtr@VCKnownContactField@@@WRL@Microsoft@@QEBAJPEAPEAUIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F3310 (--$CopyTo@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@-$ComPtr@VCKnownContact.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CKnownContactField,Windows::ApplicationModel::Contacts::IKnownContactFieldStatics>(
        _QWORD *a1)
{
  volatile int *v1; // rbx
  void *v3; // rax
  volatile int *v4; // rax
  unsigned int v5; // eax
  unsigned int v6; // edi
  volatile int *v7; // rdx
  volatile int *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v3;
  if ( v3 )
  {
    v4 = (volatile int *)CKnownContactField::CKnownContactField((CKnownContactField *)v3);
    Microsoft::WRL::ComPtr<CKnownContactField>::Attach(&v9, v4);
    v10 = 0LL;
    v5 = Microsoft::WRL::ComPtr<CKnownContactField>::CopyTo<Windows::ApplicationModel::Contacts::IKnownContactFieldStatics>(
           (__int64 *)&v9,
           a1);
    v1 = v9;
    v6 = v5;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v1 )
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
      v1,
      v7);
  return v6;
}
