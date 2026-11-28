/*
 * XREFs of ?Initialize@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEBGKPEAX@Z @ 0x1805BB450
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateRefreshTask@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJK@Z @ 0x1805BB310 (-CreateRefreshTask@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJK@Z.c)
 *     ?RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z @ 0x1805BB4AC (-RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::Initialize(
        Windows::Internal::FeedbackQuestions::CQuestionLoader *this,
        const unsigned __int16 *a2,
        int a3,
        void *a4)
{
  __int64 result; // rax

  *((_DWORD *)this + 29) = a3;
  *((_QWORD *)this + 6) = a4;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (LPVOID *)this + 7,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = Windows::Internal::FeedbackQuestions::CQuestionLoader::RefreshJson(this, 1);
    if ( (int)result >= 0 )
      return Windows::Internal::FeedbackQuestions::CQuestionLoader::CreateRefreshTask(this, *((_DWORD *)this + 28));
  }
  return result;
}
