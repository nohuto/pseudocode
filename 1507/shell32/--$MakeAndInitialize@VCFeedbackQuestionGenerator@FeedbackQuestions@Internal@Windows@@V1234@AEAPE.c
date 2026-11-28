/*
 * XREFs of ??$MakeAndInitialize@VCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUIQuestionLoader@234@AEAPEAUIFeedbackQuestionState@234@@Details@WRL@Microsoft@@YAJPEAPEAVCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAPEAUIQuestionLoader@456@AEAPEAUIFeedbackQuestionState@456@@Z @ 0x1805B78A8
 * Callers:
 *     ?CreateAndInitializeFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@YAJPEAUIQuestionLoader@123@PEAUIFeedbackQuestionState@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805B7E24 (-CreateAndInitializeFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@YAJPEAUIQuesti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805B7B94 (--0CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAAJPEAUIQuestionLoader@234@PEAUIFeedbackQuestionState@234@@Z @ 0x1805B8DB8 (-RuntimeClassInitialize@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAAJPEAU.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator,Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator,Windows::Internal::FeedbackQuestions::IQuestionLoader * &,Windows::Internal::FeedbackQuestions::IFeedbackQuestionState * &>(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator **a1,
        struct Windows::Internal::FeedbackQuestions::IQuestionLoader **a2,
        struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState **a3)
{
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v6; // rax
  int v7; // ebx
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v8; // rax
  struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState *v9; // r8
  struct Windows::Internal::FeedbackQuestions::IQuestionLoader *v10; // rdx
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v11; // rdi
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)operator new(
                                                                             (DirectUI *)0x70,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = (Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::CFeedbackQuestionGenerator(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v7 = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}
