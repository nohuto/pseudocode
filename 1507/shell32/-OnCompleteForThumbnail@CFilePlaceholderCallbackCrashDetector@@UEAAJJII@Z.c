/*
 * XREFs of ?OnCompleteForThumbnail@CFilePlaceholderCallbackCrashDetector@@UEAAJJII@Z @ 0x1803C44E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnCompleteForThumbnail(
        CFilePlaceholderCallbackCrashDetector *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 5);
  *((_BYTE *)this + 48) = 1;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, a2, a3, a4);
}
