/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805B7534
 * Callers:
 *     ??$SetNamedNumberInJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@K@Z @ 0x1805B7A0C (--$SetNamedNumberInJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data.c)
 *     ?SetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@1@Z @ 0x1805B8E64 (-SetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@P.c)
 *     ?SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIW4FeedbackQuestionDispositionOption@234@PEBU_FILETIME@@AEBU6@@Z @ 0x1805B8F50 (-SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 *     ?_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ @ 0x1805B93A8 (-_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ.c)
 *     ?_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z @ 0x1805BBD58 (-_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_5f6b544a_2f53_48e1_91a3_f78b50a6345c, a2);
}
