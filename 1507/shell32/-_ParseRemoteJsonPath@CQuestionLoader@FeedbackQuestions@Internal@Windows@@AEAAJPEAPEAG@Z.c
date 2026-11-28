/*
 * XREFs of ?_ParseRemoteJsonPath@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAPEAG@Z @ 0x1805BBF18
 * Callers:
 *     ?RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z @ 0x1805BB4AC (-RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A6D94 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800A6DFC (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::_ParseRemoteJsonPath(
        Windows::Internal::FeedbackQuestions::CQuestionLoader *this,
        char **a2)
{
  __int64 v2; // rdi
  int Lpcwstr; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-68h]
  HSTRING v10; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-50h] BYREF
  HSTRING v12; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v13; // [rsp+48h] [rbp-40h] BYREF

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 13);
  v10 = 0LL;
  if ( WindowsCreateStringReference(L"Location", 8u, &v13, &v12) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v2 + 80LL))(v2, v12, &v10);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&v10, (const unsigned __int16 **)&v11);
    if ( Lpcwstr >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v11[v7] );
      Lpcwstr = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v11, v7, v9, a2);
    }
  }
  Windows::Internal::String::~String(&v10);
  return (unsigned int)Lpcwstr;
}
