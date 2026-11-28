/*
 * XREFs of ?ShouldContinue@CFilePlaceholderCallbackCrashDetector@@UEAAJXZ @ 0x1803C46C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::ShouldContinue(CFilePlaceholderCallbackCrashDetector *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5));
}
