/*
 * XREFs of ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEBG@Z @ 0x1803D22BC
 * Callers:
 *     ?CPersistContact_CreateForDeserialization@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D2C58 (-CPersistContact_CreateForDeserialization@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPersistContact@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801381B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPersistContact@@U-$InterfaceList@UIPersistStream@@U-$.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIPersistContact@@@?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEBAJPEAPEAUIPersistContact@@@Z @ 0x1803D1A40 (--$CopyTo@UIPersistContact@@@-$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEBAJPEAPEAUIPersistCont.c)
 *     ??0CPersistContact@@QEAA@XZ @ 0x1803D2854 (--0CPersistContact@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEAAXPEAVCPersistContact@@@Z @ 0x1803D2BA4 (-Attach@-$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEAAXPEAVCPersistContact@@@Z.c)
 *     ?RuntimeClassInitialize@CPersistContact@@QEAAJPEBG@Z @ 0x1803D3D20 (-RuntimeClassInitialize@CPersistContact@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPersistContact,IPersistContact,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  CPersistContact *v4; // rdi
  void *v5; // rax
  int v6; // ebx
  CPersistContact *v7; // rax
  volatile int *v8; // rdx
  CPersistContact *v10; // [rsp+50h] [rbp+8h] BYREF
  void *v11; // [rsp+60h] [rbp+18h] BYREF
  void *v12; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  v12 = v5;
  if ( v5 )
  {
    v7 = CPersistContact::CPersistContact((CPersistContact *)v5);
    Microsoft::WRL::ComPtr<CPersistContact>::Attach(&v10, v7);
    v11 = 0LL;
    v4 = v10;
    v6 = CPersistContact::RuntimeClassInitialize(v10, *a2);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CPersistContact>::CopyTo<IPersistContact>((__int64 *)&v10, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v4 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPersistContact,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v4,
      v8);
  }
  return (unsigned int)v6;
}
