/*
 * XREFs of ?TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18021B0F4
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18021B594 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@CPrivacyUIController@@AEAAJAEBV_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@Z @ 0x18050A6F0 (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@CPrivacyUICo.c)
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUIController@@AEAAJAEBV_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@Z @ 0x18050A79C (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUICo.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall Microsoft::WRL::Wrappers::SRWLock::TryLockExclusive(RTL_SRWLOCK *a1, unsigned __int64 *a2)
{
  bool v4; // cf
  unsigned __int64 *result; // rax

  v4 = TryAcquireSRWLockExclusive(a1) != 0;
  result = a2;
  *a2 = (unsigned __int64)a1 & -(__int64)v4;
  return result;
}
