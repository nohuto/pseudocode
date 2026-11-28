/*
 * XREFs of ??0CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805B7B94
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUIQuestionLoader@234@AEAPEAUIFeedbackQuestionState@234@@Details@WRL@Microsoft@@YAJPEAPEAVCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAPEAUIQuestionLoader@456@AEAPEAUIFeedbackQuestionState@456@@Z @ 0x1805B78A8 (--$MakeAndInitialize@VCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@V1234@AEAPE.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800C59B8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *__fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::CFeedbackQuestionGenerator(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this)
{
  _QWORD *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14

  v1 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IProcessEvent,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Internal::FeedbackQuestions::IProcessEvent'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IProcessEvent,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 9) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::`vftable'{for `Windows::Internal::FeedbackQuestions::IProcessEvent'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IProcessEvent,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::SRWLock((RTL_SRWLOCK *)this + 7);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = _pfnDefaultDliFailureHook2;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_QWORD *)this + 11) = _pfnDefaultDliFailureHook2;
  return this;
}
