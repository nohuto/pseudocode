/*
 * XREFs of ?GetProviders@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEAV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805BB400
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805BB800 (-_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV-$CCoSimpleArr.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::GetProviders(RTL_SRWLOCK *a1, __int64 a2)
{
  AcquireSRWLockShared(a1 + 5);
  LODWORD(a2) = Windows::Internal::FeedbackQuestions::CQuestionLoader::_GetProvidersHelper(a1, a2);
  ReleaseSRWLockShared(a1 + 5);
  return (unsigned int)a2;
}
