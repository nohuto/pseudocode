/*
 * XREFs of ?_GetQuestionJsonStateObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJIPEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805BA104
 * Callers:
 *     ?GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIPEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B8510 (-GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 *     ?SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIW4FeedbackQuestionDispositionOption@234@PEBU_FILETIME@@AEBU6@@Z @ 0x1805B8F50 (-SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_GetQuestionJsonStateObject(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this,
        unsigned int a2,
        struct Windows::Data::Json::IJsonObject **a3)
{
  wchar_t *v5; // rax
  __int64 v6; // rsi
  HSTRING_HEADER *v7; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-68h] BYREF
  HSTRING_HEADER v10; // [rsp+28h] [rbp-60h] BYREF
  wchar_t Buffer[16]; // [rsp+48h] [rbp-40h] BYREF

  v5 = _ultow(a2, Buffer, 10);
  v6 = *((_QWORD *)this + 9);
  *(_QWORD *)SecuritySet = v5;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)SecuritySet);
  return (*(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)v6 + 64LL))(
           v6,
           v7[1].Reserved.Reserved1,
           a3);
}
