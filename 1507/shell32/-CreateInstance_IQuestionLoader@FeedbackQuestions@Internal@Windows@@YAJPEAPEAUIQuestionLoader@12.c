/*
 * XREFs of ?CreateInstance_IQuestionLoader@FeedbackQuestions@Internal@Windows@@YAJPEAPEAUIQuestionLoader@123@PEBGKPEAX@Z @ 0x1805BB224
 * Callers:
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803C5240 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CQuestionLoader@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805BB058 (--0CQuestionLoader@FeedbackQuestions@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CreateInstance_IQuestionLoader(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Internal::FeedbackQuestions::IQuestionLoader **a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rbx
  Windows::Internal::FeedbackQuestions::CQuestionLoader *v8; // rax
  Windows::Internal::FeedbackQuestions::CQuestionLoader *v9; // rax
  int v10; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v8 = (Windows::Internal::FeedbackQuestions::CQuestionLoader *)operator new(
                                                                  (DirectUI *)0x78,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)SecuritySet = v8;
  if ( v8 )
  {
    v9 = Windows::Internal::FeedbackQuestions::CQuestionLoader::CQuestionLoader(v8);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v13, (__int64)v9);
    *(_QWORD *)SecuritySet = 0LL;
    v4 = v13;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>((void **)SecuritySet);
  if ( v4 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::FeedbackQuestions::IQuestionLoader **, __int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(
            v4,
            a2,
            600000LL,
            a4,
            *(_QWORD *)SecuritySet);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, Windows::Internal::FeedbackQuestions *))v4)(
              v4,
              &GUID_1b5d4034_c7a0_46a9_870f_f9612ffc2e18,
              this);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
