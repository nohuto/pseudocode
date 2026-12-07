/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?cancel_current_task@Concurrency@@YAXXZ
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Do_call(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)(a1 + 16), &v7) >= 0 && v7 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 && *(_DWORD *)(v3 + 16) )
    {
      Concurrency::cancel_current_task();
    }
    PWSExperienceManagerTelemetry::InkWorkspace_MenuTimeoutEvent(v2);
    CPenWorkspaceExperienceManager::ClosePenWorkspace(
      *(Concurrency::details::_CancellationTokenState ***)(a1 + 8),
      v4,
      v5);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
}
