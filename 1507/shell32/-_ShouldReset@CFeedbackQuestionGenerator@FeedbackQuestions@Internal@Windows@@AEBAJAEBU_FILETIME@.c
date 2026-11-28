/*
 * XREFs of ?_ShouldReset@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEBAJAEBU_FILETIME@@PEA_N@Z @ 0x1805BA7F0
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B89E0 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_ShouldReset(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        const struct _FILETIME *a2,
        bool *a3)
{
  int v6; // ebx
  bool v7; // r14
  __int64 v8; // rdi
  char v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+80h] [rbp+50h] BYREF
  __int64 v12; // [rsp+88h] [rbp+58h] BYREF

  v6 = 0;
  *a3 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v12 = 0LL;
    v7 = 1;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &v12);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
      if ( v6 >= 0 )
      {
        while ( 1 )
        {
          v8 = v12;
          v11 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *, _QWORD))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 1LL,
                 &GUID_05f79e57_f8e5_4bda_9e54_53ec0276fcd3,
                 &v11,
                 0LL);
          if ( !v6 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, const struct _FILETIME *, char *, char *))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   a2,
                   (char *)this + 72,
                   &v10);
            if ( v6 >= 0 && !v10 )
              break;
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
          if ( v6 )
            goto LABEL_10;
        }
        v7 = 0;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
LABEL_10:
        if ( v6 >= 0 )
        {
          v6 = 0;
          *a3 = v7;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  return (unsigned int)v6;
}
