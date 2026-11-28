/*
 * XREFs of ?_ResetQuestionPeriodIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1805BA68C
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 *     ?_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B9FC4 (-_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILET.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_ResetQuestionPeriodIfAppropriate(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        const struct _FILETIME *a2)
{
  FILETIME v4; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 11);
  v5 = (unsigned int)v5 + *((_QWORD *)this + 12) + (HIDWORD(v5) << 32);
  if ( CompareFileTime(a2, (const FILETIME *)&v5) >= 0 )
  {
    v4 = *a2;
    *((_DWORD *)this + 27) = 0;
    *((FILETIME *)this + 11) = v4;
  }
}
