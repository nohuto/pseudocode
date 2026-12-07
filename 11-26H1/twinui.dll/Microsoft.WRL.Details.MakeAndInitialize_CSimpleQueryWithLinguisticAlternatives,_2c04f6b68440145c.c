/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z
 * Callees:
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        int *a4,
        const unsigned __int16 *const **a5,
        unsigned int *a6)
{
  void *v10; // rax
  int v11; // edi
  LPVOID *v12; // rbx
  int v13; // r9d
  void *v14; // r8
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v10;
  if ( v10 )
  {
    v12 = (LPVOID *)CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives((CSimpleQueryWithLinguisticAlternatives *)v10);
    v13 = *a4;
    v14 = (void *)*a3;
    v16 = 0LL;
    v11 = CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(v12, *a2, v14, v13, *a5, *a6);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(LPVOID *, GUID *, _QWORD *))*v12)(
              v12,
              &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7,
              a1);
      (*((void (__fastcall **)(LPVOID *))*v12 + 2))(v12);
    }
    else if ( v12 )
    {
      (*((void (__fastcall **)(LPVOID *))*v12 + 2))(v12);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return (unsigned int)v11;
}
