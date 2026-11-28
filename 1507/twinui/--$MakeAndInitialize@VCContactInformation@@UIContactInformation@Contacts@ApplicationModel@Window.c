/*
 * XREFs of ??$MakeAndInitialize@VCContactInformation@@UIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBGAEAPEBGAEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@6@@Z @ 0x1803B2A58
 * Callers:
 *     ?CContactInformation_CreateInstance@@YAJPEBG0PEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PEAPEAUIContactInformation@Contacts@ApplicationModel@4@@Z @ 0x1803BC628 (-CContactInformation_CreateInstance@@YAJPEBG0PEAU-$IVector@PEAUIContactField@Contacts@Applicatio.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803AF218 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows.c)
 *     ??0CContactInformation@@QEAA@XZ @ 0x1803B8358 (--0CContactInformation@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C6690 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactInformation@Contacts@ApplicationM_ea_1803C6690.c)
 *     ?RuntimeClassInitialize@CContactInformation@@QEAAJPEBG0PEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803C804C (-RuntimeClassInitialize@CContactInformation@@QEAAJPEBG0PEAU-$IVector@PEAUIContactField@Contacts@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactInformation,Windows::ApplicationModel::Contacts::IContactInformation,unsigned short const * &,unsigned short const * &,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::IContactField *> * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  CContactInformation *v8; // rbx
  void *v9; // rax
  int v10; // edi
  void *v12; // [rsp+30h] [rbp-28h]
  void *v13; // [rsp+38h] [rbp-20h]
  void *v14; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v14 = 0LL;
  v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v9;
  v12 = v9;
  if ( v9 )
  {
    v13 = v9;
    v8 = CContactInformation::CContactInformation((CContactInformation *)v9);
    v14 = 0LL;
    v10 = CContactInformation::RuntimeClassInitialize(v8, *a2, *a3, *a4, v8, -2LL, v12, v13);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
              (__int64)v8 + 16,
              &GUID_275eb6d4_6a2e_4278_a914_e460d5f088f6,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)v8 + 16);
  return (unsigned int)v10;
}
