/*
 * XREFs of UAQueryEntry @ 0x180008804
 * Callers:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180008674 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     sub_1805A2DC0 @ 0x1805A2DC0 (sub_1805A2DC0.c)
 * Callees:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180008890 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800BC9B0 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall UAQueryEntry(struct _GUID *a1, unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  unsigned int v6; // edi
  CUserAssist *UserAssistWorker; // rax
  __int64 (__fastcall *v8)(CUserAssist *__hidden, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *); // rdi

  v6 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
  {
    v8 = *(__int64 (__fastcall **)(CUserAssist *__hidden, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)UserAssistWorker + 32LL);
    if ( v8 == CUserAssist::QueryEntry )
      return (unsigned int)CUserAssist::QueryEntry(UserAssistWorker, a1, a2, a3);
    else
      return (unsigned int)v8(UserAssistWorker, a1, a2, a3);
  }
  return v6;
}
