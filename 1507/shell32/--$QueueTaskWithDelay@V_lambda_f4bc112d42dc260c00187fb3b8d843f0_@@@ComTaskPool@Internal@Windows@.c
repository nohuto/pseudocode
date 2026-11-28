/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@Z @ 0x1805BAFB4
 * Callers:
 *     ?CreateRefreshTask@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJK@Z @ 0x1805BB310 (-CreateRefreshTask@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJK@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@Z @ 0x1805BADBC (--$Make@V-$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_f4bc112d42dc260c00187fb3b8d843f0_>(
        __int64 a1,
        int a2,
        __int64 a3,
        _QWORD *a4)
{
  void **v5; // rax
  void *v6; // rbx
  __int64 v7; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx
  void *v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v5 = (void **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f4bc112d42dc260c00187fb3b8d843f0_>,_lambda_f4bc112d42dc260c00187fb3b8d843f0_ const &>(
                  &v12,
                  a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v12;
  v11 = v6;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::RunTask(
         1u,
         0,
         CurrentThreadId,
         a2,
         (struct Windows::Internal::IComPoolTask *)v6,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
