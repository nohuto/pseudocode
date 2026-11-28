/*
 * XREFs of wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___ @ 0x1801038D8
 * Callers:
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$5 @ 0x1803BEC1A (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$5.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18005165C (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___(
        _BYTE *a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return ShellExperienceHelpers::ModalWindowHelper::StopModal(
             (__int64 *)(*(_QWORD *)a1 + 184LL),
             a2,
             *(struct IPrivilegedForegroundOperations **)(*(_QWORD *)(*(_QWORD *)a1 + 160LL) + 304LL));
  }
  return result;
}
