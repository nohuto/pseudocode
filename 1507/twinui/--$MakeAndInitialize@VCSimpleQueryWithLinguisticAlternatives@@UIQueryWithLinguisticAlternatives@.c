/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x180451C08
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x180450BA0 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x180451CF0 (--0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x180451E9C (-RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        const unsigned __int16 *const **a5,
        unsigned int *a6)
{
  CSimpleQueryWithLinguisticAlternatives *v8; // rbx
  void *v11; // rax
  int v12; // esi
  CSimpleQueryWithLinguisticAlternatives *v13; // rax
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  const unsigned __int16 *v16; // rdx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v11 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v11;
  if ( v11 )
  {
    v13 = CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives((CSimpleQueryWithLinguisticAlternatives *)v11);
    v14 = *a4;
    v8 = v13;
    v15 = *a3;
    v16 = *a2;
    v18 = 0LL;
    v12 = CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(v13, v16, v15, v14, *a5, *a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CSimpleQueryWithLinguisticAlternatives *, GUID *, _QWORD *))v8)(
              v8,
              &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7,
              a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  if ( v8 )
    (*(void (__fastcall **)(CSimpleQueryWithLinguisticAlternatives *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
