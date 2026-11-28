/*
 * XREFs of ?GetUserActionEventSequence@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAPEAUIJsonArray@563@@Z @ 0x1805B873C
 * Callers:
 *     ?DoesActionObjectMatchEventsReceived@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJPEA_N@Z @ 0x1805B7F50 (-DoesActionObjectMatchEventsReceived@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJP.c)
 *     ?GetEventFromUserAction@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@IPEAPEAU4563@@Z @ 0x1805B82C8 (-GetEventFromUserAction@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@IPEAP.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetUserActionEventSequence(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Data::Json::IJsonObject *a2,
        struct Windows::Data::Json::IJsonArray **a3)
{
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER v7; // [rsp+20h] [rbp-48h] BYREF

  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, (const WCHAR **)&off_1806BA7E0);
  return (*(__int64 (__fastcall **)(Windows::Internal::FeedbackQuestions *, PVOID, struct Windows::Data::Json::IJsonObject *))(*(_QWORD *)this + 72LL))(
           this,
           v5[1].Reserved.Reserved1,
           a2);
}
