/*
 * XREFs of ?DoesActionObjectMatchEventsReceived@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJPEA_N@Z @ 0x1805B7F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805B72F4 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 *     ?GetUserActionEventSequence@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAPEAUIJsonArray@563@@Z @ 0x1805B873C (-GetUserActionEventSequence@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@P.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CCandidateAction::DoesActionObjectMatchEventsReceived(
        Windows::Internal::FeedbackQuestions **this,
        bool *a2)
{
  struct Windows::Data::Json::IJsonArray **v4; // r8
  int UserActionEventSequence; // ebx
  int v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  UserActionEventSequence = Windows::Internal::FeedbackQuestions::GetUserActionEventSequence(
                              this[5],
                              (struct Windows::Data::Json::IJsonObject *)&v8,
                              v4);
  if ( UserActionEventSequence >= 0 )
  {
    v9 = 0LL;
    UserActionEventSequence = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
                                &v8,
                                &v9);
    if ( UserActionEventSequence >= 0 )
    {
      UserActionEventSequence = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 56LL))(v9, &v7);
      if ( UserActionEventSequence >= 0 )
        *a2 = *((_DWORD *)this + 12) == v7 - 1;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return (unsigned int)UserActionEventSequence;
}
