/*
 * XREFs of ?_WasQuestionAskedTooRecently@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@PEA_N@Z @ 0x1805BA940
 * Callers:
 *     ?_GetQuestionToAskIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIObjectCollection@@AEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805BA194 (-_GetQuestionToAskIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@A.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@PEAI@Z @ 0x1805B7674 (--$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonO_ea_1805B7674.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_WasQuestionAskedTooRecently(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct Windows::Data::Json::IJsonObject *a2,
        const struct _FILETIME *a3,
        bool *a4)
{
  HSTRING_HEADER *v8; // rax
  bool v9; // bl
  int v11; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-64h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER v14; // [rsp+30h] [rbp-58h] BYREF

  *a4 = 0;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)&off_1806BA7D8);
  if ( (int)Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
              (__int64)a2,
              (__int64)v8[1].Reserved.Reserved1,
              &v12) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, int *, FILETIME *))(**((_QWORD **)this + 6) + 24LL))(
         *((_QWORD *)this + 6),
         v12,
         &v11,
         &FileTime2) >= 0 )
  {
    v9 = 1;
    if ( (unsigned int)(v11 - 2) > 1 || CompareFileTime(a3, &FileTime2) >= 0 )
      v9 = 0;
    *a4 = v9;
  }
  return 0LL;
}
