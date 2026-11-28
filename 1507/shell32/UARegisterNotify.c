/*
 * XREFs of UARegisterNotify @ 0x180138730
 * Callers:
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ?PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ @ 0x180139CC4 (-PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ.c)
 * Callees:
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800BC9B0 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801387B0 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 */

__int64 __fastcall UARegisterNotify(const struct _GUID *a1, void *a2, unsigned int a3)
{
  unsigned int v5; // edi
  CUserAssist *UserAssistWorker; // rax
  __int64 (__fastcall *v7)(CUserAssist *__hidden, int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT), void *, int); // rdi

  v5 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
  {
    v7 = *(__int64 (__fastcall **)(CUserAssist *__hidden, int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT), void *, int))(*(_QWORD *)UserAssistWorker + 72LL);
    if ( v7 == CUserAssist::RegisterNotify )
      return (unsigned int)CUserAssist::RegisterNotify(
                             UserAssistWorker,
                             (int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT))CAppResolverCacheManager::_s_UANotifyCB,
                             a2,
                             a3);
    else
      return (unsigned int)v7(
                             UserAssistWorker,
                             (int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT))CAppResolverCacheManager::_s_UANotifyCB,
                             a2,
                             a3);
  }
  return v5;
}
