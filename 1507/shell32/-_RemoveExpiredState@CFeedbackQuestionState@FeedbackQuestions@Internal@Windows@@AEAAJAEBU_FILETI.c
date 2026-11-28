/*
 * XREFs of ?_RemoveExpiredState@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1805BA3E4
 * Callers:
 *     ?_WriteToRegistry@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1805BAA00 (-_WriteToRegistry@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805B72A0 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@.c)
 *     ?_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B9E1C (-_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_RemoveExpiredState(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this,
        const struct _FILETIME *a2)
{
  _QWORD *v2; // rsi
  int QuestionDispositionAndReAskFileTimeFromJsonObject; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *v9; // rcx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Data::Json::IJsonObject *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  FILETIME FileTime2; // [rsp+50h] [rbp-10h] BYREF
  char v19; // [rsp+90h] [rbp+30h] BYREF
  char v20; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+48h] BYREF

  v16 = 0LL;
  v2 = (_QWORD *)((char *)this + 72);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
  QuestionDispositionAndReAskFileTimeFromJsonObject = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2)(
                                                        *v2,
                                                        &GUID_dfabb6e1_0411_5a8f_aa87_354e7110f099,
                                                        &v16);
  if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
  {
    v17 = 0LL;
    QuestionDispositionAndReAskFileTimeFromJsonObject = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,Windows::Data::Json::IJsonValue *>>(
                                                          v2,
                                                          &v17);
    if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
    {
      v21 = 0LL;
      v5 = v16;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
      QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(
                                                            v5,
                                                            &v21);
      if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
      {
        QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 56LL))(
                                                              v21,
                                                              &v19);
        while ( v19 && QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
        {
          v12 = 0LL;
          v6 = v21;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
          QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(
                                                                v6,
                                                                &v12);
          if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
          {
            v15 = 0LL;
            v7 = v12;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
            QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(
                                                                  v7,
                                                                  &v15);
            if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
            {
              v14 = 0LL;
              v8 = v15;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
              QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)v8 + 96LL))(
                                                                    v8,
                                                                    &v14);
              if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
              {
                QuestionDispositionAndReAskFileTimeFromJsonObject = Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_GetQuestionDispositionAndReAskFileTimeFromJsonObject(
                                                                      v9,
                                                                      v14,
                                                                      (enum Windows::Internal::FeedbackQuestions::FeedbackQuestionDispositionOption *)&v20,
                                                                      &FileTime2);
                if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
                {
                  if ( CompareFileTime(a2, &FileTime2) >= 0 )
                  {
                    string = 0LL;
                    v10 = v12;
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(
                                                                          v10,
                                                                          &string);
                    if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
                      QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 88LL))(
                                                                            v17,
                                                                            string);
                    WindowsDeleteString(string);
                  }
                  if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
                    QuestionDispositionAndReAskFileTimeFromJsonObject = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 64LL))(
                                                                          v21,
                                                                          &v19);
                }
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
  return (unsigned int)QuestionDispositionAndReAskFileTimeFromJsonObject;
}
