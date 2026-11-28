/*
 * XREFs of ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D2210
 * Callers:
 *     ?CPersistContact_CreateForSerialization@@YAJPEAUIContact@Contacts@ApplicationModel@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D2D80 (-CPersistContact_CreateForSerialization@@YAJPEAUIContact@Contacts@ApplicationModel@Windows@@AEBU.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPersistContact@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801381B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPersistContact@@U-$InterfaceList@UIPersistStream@@U-$.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$CopyTo@UIPersistContact@@@?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEBAJPEAPEAUIPersistContact@@@Z @ 0x1803D1A40 (--$CopyTo@UIPersistContact@@@-$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEBAJPEAPEAUIPersistCont.c)
 *     ??0CPersistContact@@QEAA@XZ @ 0x1803D2854 (--0CPersistContact@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEAAXPEAVCPersistContact@@@Z @ 0x1803D2BA4 (-Attach@-$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEAAXPEAVCPersistContact@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPersistContact,IPersistContact,Windows::ApplicationModel::Contacts::IContact * &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rax
  CPersistContact *v6; // rax
  unsigned int v7; // edi
  volatile int *v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  if ( v5 )
  {
    v6 = CPersistContact::CPersistContact((CPersistContact *)v5);
    Microsoft::WRL::ComPtr<CPersistContact>::Attach(&v10, v6);
    v11 = 0LL;
    v2 = v10;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(v10 + 32), *a2);
    v7 = Microsoft::WRL::ComPtr<CPersistContact>::CopyTo<IPersistContact>(&v10, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPersistContact,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v2,
      v8);
  return v7;
}
