/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805BB190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$MakeAndInitialize@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805BAEFC (--$MakeAndInitialize@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@UIUnknown@@@Details@WR.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<Windows::Internal::FeedbackQuestions::CQuestionLoader,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  CSafeServiceSite *v8; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CQuestionLoader,IUnknown>(&v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CSafeServiceSite *, __int64, _QWORD *))v8)(v8, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  }
  return (unsigned int)v6;
}
