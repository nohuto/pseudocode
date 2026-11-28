/*
 * XREFs of ?_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBUEVENT_DATA@234@AEBU_FILETIME@@PEAPEAUIObjectCollection@@@Z @ 0x1805B98A4
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCCandidateAction@FeedbackQuestions@Internal@Windows@@UICandidateAction@234@AEAPEAUIJsonObject@Json@Data@4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUICandidateAction@FeedbackQuestions@Internal@Windows@@AEAPEAUIJsonObject@Json@Data@6@AEAI@Z @ 0x1805B77F8 (--$MakeAndInitialize@VCCandidateAction@FeedbackQuestions@Internal@Windows@@UICandidateAction@234.c)
 *     ?GetEventFromUserAction@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@IPEAPEAU4563@@Z @ 0x1805B82C8 (-GetEventFromUserAction@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@IPEAP.c)
 *     ?IsEventEqualToJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJsonObject@Json@Data@3@PEA_N@Z @ 0x1805B88D4 (-IsEventEqualToJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJAEBUEVENT_DATA@123@PEAUIJs.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetMatchingExisingCandidateActions(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        const struct Windows::Internal::FeedbackQuestions::EVENT_DATA *a2,
        struct _FILETIME *a3,
        struct IObjectCollection **a4)
{
  const struct _GUID *v6; // rdx
  int IsEventEqualToJsonEventObject; // ebx
  unsigned int v8; // r14d
  struct Windows::Internal::FeedbackQuestions::EVENT_DATA *v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rdi
  struct Windows::Data::Json::IJsonObject **v12; // r9
  bool *v13; // r9
  char v15; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[3]; // [rsp+21h] [rbp-57h] BYREF
  _DWORD v17[3]; // [rsp+24h] [rbp-54h] BYREF
  struct Windows::Internal::FeedbackQuestions::EVENT_DATA *v18; // [rsp+30h] [rbp-48h] BYREF
  void *v19; // [rsp+38h] [rbp-40h] BYREF
  Windows::Internal::FeedbackQuestions *v20; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-28h] BYREF
  int v23; // [rsp+58h] [rbp-20h] BYREF
  Windows::Internal::FeedbackQuestions *v24; // [rsp+60h] [rbp-18h] BYREF
  struct IObjectCollection **v25; // [rsp+68h] [rbp-10h]

  v25 = a4;
  v18 = (struct Windows::Internal::FeedbackQuestions::EVENT_DATA *)a3;
  *a4 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v19);
  IsEventEqualToJsonEventObject = CEnumerableObjectCollection::CreateInstance(16, v6, &v19);
  if ( IsEventEqualToJsonEventObject >= 0 )
  {
    IsEventEqualToJsonEventObject = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 24LL))(
                                      *((_QWORD *)this + 8),
                                      &v22);
    v8 = 0;
    if ( IsEventEqualToJsonEventObject >= 0 )
    {
      v9 = v18;
      do
      {
        if ( v8 >= v22 )
          break;
        v10 = *((_QWORD *)this + 8);
        *(_QWORD *)&v17[1] = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17[1]);
        IsEventEqualToJsonEventObject = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _DWORD *))(*(_QWORD *)v10 + 32LL))(
                                          v10,
                                          v8,
                                          &GUID_05f79e57_f8e5_4bda_9e54_53ec0276fcd3,
                                          &v17[1]);
        if ( IsEventEqualToJsonEventObject >= 0 )
        {
          IsEventEqualToJsonEventObject = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::FeedbackQuestions::EVENT_DATA *, char *, _BYTE *))(**(_QWORD **)&v17[1] + 48LL))(
                                            *(_QWORD *)&v17[1],
                                            v9,
                                            (char *)this + 72,
                                            v16);
          if ( IsEventEqualToJsonEventObject >= 0 && !v16[0] )
          {
            v11 = *(_QWORD *)&v17[1];
            v20 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
            IsEventEqualToJsonEventObject = (*(__int64 (__fastcall **)(__int64, Windows::Internal::FeedbackQuestions **))(*(_QWORD *)v11 + 24LL))(
                                              v11,
                                              &v20);
            if ( IsEventEqualToJsonEventObject >= 0 )
            {
              IsEventEqualToJsonEventObject = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)&v17[1] + 32LL))(
                                                *(_QWORD *)&v17[1],
                                                v17);
              if ( IsEventEqualToJsonEventObject >= 0 )
              {
                ++v17[0];
                v18 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
                if ( (int)Windows::Internal::FeedbackQuestions::GetEventFromUserAction(
                            v20,
                            (struct Windows::Data::Json::IJsonObject *)v17[0],
                            &v18,
                            v12) >= 0 )
                {
                  IsEventEqualToJsonEventObject = Windows::Internal::FeedbackQuestions::IsEventEqualToJsonEventObject(
                                                    a2,
                                                    v18,
                                                    (struct Windows::Data::Json::IJsonObject *)&v15,
                                                    v13);
                  if ( IsEventEqualToJsonEventObject >= 0 )
                  {
                    if ( v15 )
                    {
                      v21 = 0LL;
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
                      v23 = v17[0];
                      v24 = v20;
                      IsEventEqualToJsonEventObject = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CCandidateAction,Windows::Internal::FeedbackQuestions::ICandidateAction,Windows::Data::Json::IJsonObject * &,unsigned int &>(
                                                        &v21,
                                                        (__int64 *)&v24,
                                                        &v23);
                      if ( IsEventEqualToJsonEventObject >= 0 )
                        IsEventEqualToJsonEventObject = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v19 + 40LL))(
                                                          v19,
                                                          v21);
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17[1]);
        ++v8;
      }
      while ( IsEventEqualToJsonEventObject >= 0 );
      if ( IsEventEqualToJsonEventObject >= 0 )
      {
        *v25 = (struct IObjectCollection *)v19;
        v19 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v19);
  return (unsigned int)IsEventEqualToJsonEventObject;
}
