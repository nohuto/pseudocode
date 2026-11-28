/*
 * XREFs of ?CreateFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805B7EA8
 * Callers:
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803C5240 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$MakeAndInitialize@VCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUHKEY__@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAPEAUHKEY__@@AEAPEBG@Z @ 0x1805B7958 (--$MakeAndInitialize@VCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUHK.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CreateFeedbackQuestionState(
        Windows::Internal::FeedbackQuestions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4)
{
  int v5; // ebx
  const wchar_t *v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, const struct _GUID *); // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)&a4->Data1 = 0LL;
  v9 = 0LL;
  v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartMenu\\Feedback";
  v8 = -2147483647LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CFeedbackQuestionState,Windows::Internal::FeedbackQuestions::CFeedbackQuestionState,HKEY__ * &,unsigned short const * &>(
         (__int64 *)&v9,
         &v8,
         (__int64 *)&v7);
  if ( v5 >= 0 )
    v5 = (**v9)(v9, &GUID_8d15f4d7_bbb3_4e39_ae8b_c6b8dbb0221e, a4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
