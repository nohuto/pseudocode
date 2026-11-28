/*
 * XREFs of ?GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@_KPEA_K@Z @ 0x1805B8418
 * Callers:
 *     ?_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B9FC4 (-_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILET.c)
 *     ?_GetTimeoutFiletimeForEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@CAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@PEAU8@@Z @ 0x1805BA2C4 (-_GetTimeoutFiletimeForEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@CAJPEAUI.c)
 *     ?_SetQuestionReAskFileTime@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@@Z @ 0x1805BA6F8 (-_SetQuestionReAskFileTime@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ??$GetNamedNumberFromJsonObject@_K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@PEA_K@Z @ 0x1805B775C (--$GetNamedNumberFromJsonObject@_K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@D.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetNamedMillisecondValueInHundredNanoseconds(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Data::Json::IJsonObject *a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  unsigned __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  result = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned __int64>(
             (__int64 *)this,
             (__int64)a2,
             v7);
  if ( (int)result >= 0 )
  {
    *a4 = 0LL;
    if ( is_mul_ok(v7[0], 0x2710uLL) )
    {
      *a4 = 10000 * v7[0];
      result = 0LL;
    }
    else
    {
      *a4 = -1LL;
      result = 2147942934LL;
    }
  }
  if ( (_DWORD)result == -2089484279 )
  {
    *a4 = 0LL;
    if ( is_mul_ok(a3, 0x2710uLL) )
    {
      *a4 = 10000 * a3;
      return 0LL;
    }
    else
    {
      *a4 = -1LL;
      return 2147942934LL;
    }
  }
  return result;
}
