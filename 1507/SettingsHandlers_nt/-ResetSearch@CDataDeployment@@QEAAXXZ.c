/*
 * XREFs of ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18020B5B0
 * Callers:
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x180113400 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180114804 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z @ 0x18013E8C4 (-SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x18020F740 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 * Callees:
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180214FC8 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDataDeployment::ResetSearch(CDataDeployment *this)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)((char *)this + 48);
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  *((_DWORD *)this + 10) = 0;
  CUpdateSearcher::StopSearch(*((CUpdateSearcher **)this + 8));
  ReleaseSRWLockExclusive(v2);
}
