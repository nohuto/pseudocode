/*
 * XREFs of ?_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBUEVENT_DATA@234@PEAPEAUIObjectCollection@@@Z @ 0x1805B96E8
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805B72F4 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 *     ??$MakeAndInitialize@VCCandidateAction@FeedbackQuestions@Internal@Windows@@UICandidateAction@234@AEAPEAUIJsonObject@Json@Data@4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUICandidateAction@FeedbackQuestions@Internal@Windows@@AEAPEAUIJsonObject@Json@Data@6@AEAI@Z @ 0x1805B77F8 (--$MakeAndInitialize@VCCandidateAction@FeedbackQuestions@Internal@Windows@@UICandidateAction@234.c)
 *     ?GetUserActionsJsonArray@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAPEAUIJsonArray@563@@Z @ 0x1805B87B4 (-GetUserActionsJsonArray@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAP.c)
 *     ?IsEventEqualToJsonUserActionEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@IPEA_N@Z @ 0x1805B8968 (-IsEventEqualToJsonUserActionEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@1.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetActionsWithMatchingInitialEvents(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct Windows::Data::Json::IJsonObject *a2,
        const struct Windows::Internal::FeedbackQuestions::EVENT_DATA *a3,
        struct IObjectCollection **a4)
{
  const struct _GUID *v7; // rdx
  int UserActionsJsonArray; // ebx
  struct Windows::Data::Json::IJsonArray **v9; // r8
  unsigned int v10; // esi
  __int64 v11; // rdi
  struct Windows::Data::Json::IJsonObject *v12; // r8
  struct IObjectCollection *v13; // rax
  unsigned int v15; // [rsp+20h] [rbp-50h] BYREF
  void *v16; // [rsp+28h] [rbp-48h] BYREF
  struct Windows::Internal::FeedbackQuestions::EVENT_DATA *v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-18h] BYREF
  struct Windows::Internal::FeedbackQuestions::EVENT_DATA *v23; // [rsp+60h] [rbp-10h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
  UserActionsJsonArray = CEnumerableObjectCollection::CreateInstance(16, v7, &v16);
  if ( UserActionsJsonArray >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
    UserActionsJsonArray = Windows::Internal::FeedbackQuestions::GetUserActionsJsonArray(
                             a2,
                             (struct Windows::Data::Json::IJsonObject *)&v18,
                             v9);
    if ( UserActionsJsonArray >= 0 )
    {
      v21 = 0LL;
      UserActionsJsonArray = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
                               &v18,
                               &v21);
      if ( UserActionsJsonArray >= 0 )
      {
        v10 = 0;
        UserActionsJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 56LL))(v21, &v22);
        if ( UserActionsJsonArray >= 0 )
        {
          do
          {
            if ( v10 >= v22 )
              break;
            v17 = 0LL;
            v11 = v18;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
            UserActionsJsonArray = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::FeedbackQuestions::EVENT_DATA **))(*(_QWORD *)v11 + 48LL))(
                                     v11,
                                     v10,
                                     &v17);
            if ( UserActionsJsonArray >= 0 )
            {
              UserActionsJsonArray = Windows::Internal::FeedbackQuestions::IsEventEqualToJsonUserActionEventObject(
                                       a3,
                                       v17,
                                       v12,
                                       (struct Windows::Data::Json::IJsonObject *)&v15);
              if ( UserActionsJsonArray >= 0 )
              {
                if ( (_BYTE)v15 )
                {
                  v19 = 0LL;
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
                  v20 = 0;
                  v23 = v17;
                  UserActionsJsonArray = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CCandidateAction,Windows::Internal::FeedbackQuestions::ICandidateAction,Windows::Data::Json::IJsonObject * &,unsigned int &>(
                                           &v19,
                                           (__int64 *)&v23,
                                           &v20);
                  if ( UserActionsJsonArray >= 0 )
                    UserActionsJsonArray = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v16 + 40LL))(
                                             v16,
                                             v19);
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
                }
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
            ++v10;
          }
          while ( UserActionsJsonArray >= 0 );
          if ( UserActionsJsonArray >= 0 )
          {
            v13 = (struct IObjectCollection *)v16;
            v16 = 0LL;
            *a4 = v13;
          }
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
  return (unsigned int)UserActionsJsonArray;
}
