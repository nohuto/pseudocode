/*
 * XREFs of ?_ParseRefreshInterval@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAK@Z @ 0x1805BBE80
 * Callers:
 *     ?RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z @ 0x1805BB4AC (-RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1805BABF4 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::_ParseRefreshInterval(
        Windows::Internal::FeedbackQuestions::CQuestionLoader *this,
        unsigned int *a2)
{
  __int64 v3; // rsi
  HSTRING *v4; // rax
  __int64 result; // rax
  double v6; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+28h] [rbp-40h] BYREF

  *a2 = *((_DWORD *)this + 29);
  v3 = *((_QWORD *)this + 13);
  v4 = Windows::Internal::StringReference::StringReference(&string, L"FreshnessPeriodMilliseconds");
  result = (*(__int64 (__fastcall **)(__int64, HSTRING, double *))(*(_QWORD *)v3 + 88LL))(v3, *v4, &v6);
  if ( (int)result >= 0 )
    *a2 = (int)(v6 + 0.5);
  return result;
}
