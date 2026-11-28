/*
 * XREFs of ??$GetNamedNumberFromJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@KPEAK@Z @ 0x1805B76E0
 * Callers:
 *     ?_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B9E1C (-_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned long>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v4; // rax
  int v6; // ecx
  double v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  *a4 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, double *))(v4 + 88))(a1, a2, &v8);
  if ( v6 >= 0 )
    *a4 = (int)v8;
  if ( v6 == -2089484279 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)v6;
}
