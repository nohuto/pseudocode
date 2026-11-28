/*
 * XREFs of ?_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ @ 0x1805B93A8
 * Callers:
 *     ?GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIPEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B8510 (-GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 *     ?SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIW4FeedbackQuestionDispositionOption@234@PEBU_FILETIME@@AEBU6@@Z @ 0x1805B8F50 (-SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHRegAllocDataW @ 0x1800B1C30 (SHRegAllocDataW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805B7534 (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_EnsureQuestionStateLoaded(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this)
{
  __int64 *v1; // r14
  int v3; // ebx
  const WCHAR *v4; // rdx
  HKEY v5; // rcx
  unsigned __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  HSTRING_HEADER v12; // [rsp+48h] [rbp-9h] BYREF
  __int64 v13; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  __int64 v15; // [rsp+80h] [rbp+2Fh]

  v1 = (__int64 *)((char *)this + 72);
  v3 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v11 = 0LL;
    v13 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v12, L"Windows.Data.Json.JsonValue", 0x1Cu, 0x1Bu);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
           v13,
           &v11);
    if ( v3 >= 0 )
    {
      memset(&v12, 0, sizeof(v12));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v4 = (const WCHAR *)*((_QWORD *)this + 6);
      v5 = (HKEY)*((_QWORD *)this + 5);
      v6 = -1LL;
      *(_QWORD *)&v12.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v12.Reserved.Reserved2[16] = -1LL;
      if ( (int)SHRegAllocDataW(v5, v4, L"StateData", 2u, &v12.Reserved.Reserved1) < 0 )
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v12.Reserved.Reserved1,
               (__int64)L"{ }",
               0xFFFFFFFFFFFFFFFFuLL);
      if ( v3 >= 0 )
      {
        v7 = v11;
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
        v15 = 0LL;
        do
          ++v6;
        while ( *((_WORD *)v12.Reserved.Reserved1 + v6) );
        if ( v6 > 0xFFFFFFFF )
        {
          RaiseException(0x80070216, 1u, 0, 0LL);
          __debugbreak();
        }
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          (PCWSTR)v12.Reserved.Reserved1,
          v6 + 1,
          v6);
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v15, &v10);
        if ( v3 >= 0 )
        {
          v8 = v10;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v1);
          v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, v1);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  }
  return (unsigned int)v3;
}
