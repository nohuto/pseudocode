/*
 * XREFs of ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x1800BDCC4
 * Callers:
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800BD540 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumerateEntries@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180040E80 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnumerateEntries@KnownGameList@@VNil@Details@WRL@Micr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall KnownGameList::CreateEnumerateEntriesInstance(
        KnownGameList *this,
        struct KnownGameList::IEnumerateEntries **a2,
        unsigned __int8 *a3)
{
  unsigned int v3; // esi
  int v4; // r12d
  CEnumerateEntries *v7; // rax
  CEnumerateEntries *v8; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // r14
  volatile int *v10; // rdx
  __int64 (__fastcall *v11)(CEnumerateEntries *, volatile int *); // rdi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CEnumerateEntries *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h]

  v3 = 0;
  v4 = (int)a3;
  if ( !this )
  {
    v3 = -2147467261;
    v13 = 1278LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v3);
    return v3;
  }
  if ( !a2 )
  {
    v3 = -2147467261;
    v13 = 1279LL;
    goto LABEL_13;
  }
  v16 = 0LL;
  v7 = (CEnumerateEntries *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v7;
  v8 = v7;
  if ( !v7 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v15);
    v13 = 1281LL;
    v3 = -2147024882;
    goto LABEL_13;
  }
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v7 = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)v7 + 3) = 1;
  if ( v9 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)v8 = &CEnumerateEntries::`vftable';
  *((_QWORD *)v8 + 2) = a2;
  *((_DWORD *)v8 + 6) = v4;
  (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v8 + 8LL))(v8);
  v11 = *(__int64 (__fastcall **)(CEnumerateEntries *, volatile int *))(*(_QWORD *)v8 + 16LL);
  if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v8,
      v10);
  else
    ((void (__fastcall *)(CEnumerateEntries *))v11)(v8);
  *(_QWORD *)this = v8;
  return v3;
}
