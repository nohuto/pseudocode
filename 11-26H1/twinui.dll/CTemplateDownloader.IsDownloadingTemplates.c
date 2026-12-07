/*
 * XREFs of ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

bool __fastcall CTemplateDownloader::IsDownloadingTemplates(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v3, this + 21);
  LOBYTE(v1) = v1[35].Ptr != 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v3);
  return (char)v1;
}
