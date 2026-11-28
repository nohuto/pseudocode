/*
 * XREFs of ?_GetMatchingQuestionObjects@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAUIObjectCollection@@PEAPEAU8@@Z @ 0x1805B9AF0
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805B72F4 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetMatchingQuestionObjects(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct Windows::Data::Json::IJsonObject *a2,
        struct IObjectCollection *a3,
        struct IObjectCollection **a4)
{
  struct Windows::Data::Json::IJsonObject *v6; // r14
  const struct _GUID *v7; // rdx
  int v8; // edi
  unsigned int v9; // r15d
  __int64 v10; // rsi
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER *v12; // rax
  unsigned int i; // r14d
  __int64 v14; // rdi
  __int64 v15; // rsi
  HSTRING_HEADER *v16; // rax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v18; // rax
  void *v20; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+38h] [rbp-51h] BYREF
  __int64 v22; // [rsp+40h] [rbp-49h] BYREF
  HSTRING string; // [rsp+48h] [rbp-41h] BYREF
  __int64 v24; // [rsp+50h] [rbp-39h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-19h] BYREF
  struct Windows::Data::Json::IJsonObject *v29; // [rsp+78h] [rbp-11h]
  HSTRING_HEADER v30; // [rsp+80h] [rbp-9h] BYREF

  v29 = a2;
  *a4 = 0LL;
  v20 = 0LL;
  v6 = a2;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
  v8 = CEnumerableObjectCollection::CreateInstance(16, v7, &v20);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v28);
    v9 = 0;
    if ( v8 >= 0 )
    {
      do
      {
        if ( v9 >= v28 )
          break;
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
        v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a3->lpVtbl->GetAt)(
               a3,
               v9,
               &GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3,
               &v24);
        if ( v8 >= 0 )
        {
          v25 = 0LL;
          v10 = v24;
          WindowsDeleteString(0LL);
          v25 = 0LL;
          v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1806BA778);
          v8 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v10 + 80LL))(
                 v10,
                 v11[1].Reserved.Reserved1,
                 &v25);
          if ( v8 >= 0 )
          {
            v21 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
            v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1806BA7D0);
            v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64 *))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   v12[1].Reserved.Reserved1,
                   &v21);
            if ( v8 >= 0 )
            {
              v27 = 0LL;
              v8 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
                     &v21,
                     &v27);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
                for ( i = 0; v8 >= 0; ++i )
                {
                  if ( i >= v26 )
                    break;
                  v14 = v21;
                  v22 = 0LL;
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
                  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, i, &v22);
                  if ( v8 >= 0 )
                  {
                    string = 0LL;
                    v15 = v22;
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v30,
                            (const WCHAR **)&off_1806BA778);
                    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                           v15,
                           v16[1].Reserved.Reserved1,
                           &string);
                    if ( v8 >= 0 )
                    {
                      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                      v18 = WindowsGetStringRawBuffer(v25, 0LL);
                      if ( CompareStringOrdinal(v18, -1, StringRawBuffer, -1, 1) == 2 )
                        v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v20 + 40LL))(v20, v22);
                    }
                    WindowsDeleteString(string);
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
                }
                v6 = v29;
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
          }
          WindowsDeleteString(v25);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
        ++v9;
      }
      while ( v8 >= 0 );
      if ( v8 >= 0 )
      {
        *a4 = (struct IObjectCollection *)v20;
        v20 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v8;
}
