/*
 * XREFs of ??$MakeAndInitialize@VCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUHKEY__@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAPEAUHKEY__@@AEAPEBG@Z @ 0x1805B7958
 * Callers:
 *     ?CreateFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805B7EA8 (-CreateFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805B7C60 (--0CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CFeedbackQuestionState,Windows::Internal::FeedbackQuestions::CFeedbackQuestionState,HKEY__ * &,unsigned short const * &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *)operator new(
                                                                         (DirectUI *)0x50,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::CFeedbackQuestionState(v6);
    v9 = *a2;
    v10 = *a3;
    v11 = v8;
    v13 = v8;
    *(_QWORD *)(v8 + 40) = v9;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)(v8 + 48),
           v10,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v7 = 0;
      *a1 = v11;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  return (unsigned int)v7;
}
