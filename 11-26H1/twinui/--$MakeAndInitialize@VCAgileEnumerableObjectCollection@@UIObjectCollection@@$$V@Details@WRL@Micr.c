/*
 * XREFs of ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18009FB2C
 * Callers:
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x1801029BC (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Det_ea_1801029BC.c)
 * Callees:
 *     ??0CAgileEnumerableObjectCollection@@QEAA@XZ @ 0x18009FBE8 (--0CAgileEnumerableObjectCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x1800EF89C (-RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(
        _QWORD *a1)
{
  CAgileEnumerableObjectCollection *v2; // rax
  CAgileEnumerableObjectCollection *v4; // rdi
  int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CAgileEnumerableObjectCollection *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v4 = CAgileEnumerableObjectCollection::CAgileEnumerableObjectCollection(v2);
  v6 = 0LL;
  v5 = CAgileEnumerableObjectCollection::RuntimeClassInitialize(v4);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(CAgileEnumerableObjectCollection *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           a1);
    (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v4 + 16LL))(v4);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v5;
}
