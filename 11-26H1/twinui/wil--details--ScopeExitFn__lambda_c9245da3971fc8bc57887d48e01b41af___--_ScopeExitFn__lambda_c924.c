/*
 * XREFs of wil::details::ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___::_ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___ @ 0x1801F2F98
 * Callers:
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$18 @ 0x1803C2BBB (_CSharePickerExperienceManager--PersistentShareShow_--_1_--dtor$18.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18005165C (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___::_ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ShellExperienceHelpers::ModalWindowHelper::StopModal(
             (__int64 *)(*(_QWORD *)a1 + 768LL),
             a2,
             **(struct IPrivilegedForegroundOperations ***)(a1 + 8));
  }
  return result;
}
