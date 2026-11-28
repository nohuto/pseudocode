/*
 * XREFs of ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805B72F4
 * Callers:
 *     ?DoesActionObjectMatchEventsReceived@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJPEA_N@Z @ 0x1805B7F50 (-DoesActionObjectMatchEventsReceived@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJP.c)
 *     ?_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBUEVENT_DATA@234@PEAPEAUIObjectCollection@@@Z @ 0x1805B96E8 (-_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Wind.c)
 *     ?_GetMatchingQuestionObjects@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAUIObjectCollection@@PEAPEAU8@@Z @ 0x1805B9AF0 (-_GetMatchingQuestionObjects@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAA.c)
 *     ?_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805BB800 (-_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV-$CCoSimpleArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
           a2);
}
