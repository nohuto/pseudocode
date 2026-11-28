/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderCallbackCrashDetector@@UEAAJJPEAUIUnknown@@@Z @ 0x1803C4560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnCompleteWithResult(
        CFilePlaceholderCallbackCrashDetector *this,
        unsigned int a2,
        struct IUnknown *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 5);
  *((_BYTE *)this + 48) = 1;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown *))(*(_QWORD *)v3 + 48LL))(v3, a2, a3);
}
