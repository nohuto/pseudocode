/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1802706C8
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x180380108 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x180376BBC (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ @ 0x18037C440 (-RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(
        _QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  CObservableItemCollection *v4; // rax
  CObservableItemCollection *v5; // rbx
  CObservableItemCollection *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CObservableItemCollection::CObservableItemCollection((CObservableItemCollection *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v7, (__int64)v4);
    v8 = 0LL;
    v5 = v7;
    v3 = CObservableItemCollection::RuntimeClassInitialize(v7);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(CObservableItemCollection *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8,
             a1);
      if ( v5 )
        (*(void (__fastcall **)(CObservableItemCollection *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else if ( v5 )
    {
      (*(void (__fastcall **)(CObservableItemCollection *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return (unsigned int)v3;
}
