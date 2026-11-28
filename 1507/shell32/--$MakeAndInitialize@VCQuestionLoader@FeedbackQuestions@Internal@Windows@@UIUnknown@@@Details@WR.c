/*
 * XREFs of ??$MakeAndInitialize@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805BAEFC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805BB190 (-CreateInstance@-$SimpleClassFactory@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@$0A@@W.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CQuestionLoader@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805BB058 (--0CQuestionLoader@FeedbackQuestions@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CQuestionLoader,IUnknown>(
        _QWORD *a1)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, _QWORD *); // rbx
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = Windows::Internal::FeedbackQuestions::CQuestionLoader::CQuestionLoader((Windows::Internal::FeedbackQuestions::CQuestionLoader *)v3);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v7, v4);
    v8 = 0LL;
    v1 = v7;
    v5 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  if ( v1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v1)[2])(v1);
  return v5;
}
