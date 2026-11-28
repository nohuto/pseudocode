/*
 * XREFs of ?_GetTimeoutFiletimeForEventObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@CAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@PEAU8@@Z @ 0x1805BA2C4
 * Callers:
 *     ?HasTimedOut@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJAEBU_FILETIME@@0PEA_N@Z @ 0x1805B8830 (-HasTimedOut@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJAEBU_FILETIME@@0PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@_KPEA_K@Z @ 0x1805B8418 (-GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonOb.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CCandidateAction::_GetTimeoutFiletimeForEventObject(
        struct Windows::Data::Json::IJsonObject *this,
        const struct _FILETIME *a2,
        struct _FILETIME *a3)
{
  HSTRING_HEADER *v6; // rax
  __int64 result; // rax
  struct _FILETIME v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v11; // [rsp+28h] [rbp-30h] BYREF

  *a3 = (struct _FILETIME)_pfnDefaultDliFailureHook2;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const WCHAR **)&off_1806BA7B8);
  result = Windows::Internal::FeedbackQuestions::GetNamedMillisecondValueInHundredNanoseconds(
             this,
             (struct Windows::Data::Json::IJsonObject *)v6[1].Reserved.Reserved1,
             0x3E8uLL,
             &v10);
  if ( (int)result >= 0 )
  {
    v8 = *a2;
    *a3 = *a2;
    v9 = v10 + ((unsigned __int64)a3->dwHighDateTime << 32) + v8.dwLowDateTime;
    a3->dwLowDateTime = v10 + v8.dwLowDateTime;
    a3->dwHighDateTime = HIDWORD(v9);
  }
  return result;
}
