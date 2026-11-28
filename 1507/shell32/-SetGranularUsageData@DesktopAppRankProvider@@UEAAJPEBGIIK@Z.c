/*
 * XREFs of ?SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z @ 0x1805A82D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180008674 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800BC9B0 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall DesktopAppRankProvider::SetGranularUsageData(
        DesktopAppRankProvider *this,
        unsigned __int16 *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  DesktopAppRankProvider *v8; // rcx
  const struct _GUID *v9; // rcx
  struct IShellUserAssist *UserAssistWorker; // rax
  _BYTE v12[4]; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+24h] [rbp-3Ch]
  int v14; // [rsp+2Ch] [rbp-34h]
  int v15; // [rsp+30h] [rbp-30h]
  unsigned int v16; // [rsp+34h] [rbp-2Ch]
  __int64 v17; // [rsp+38h] [rbp-28h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-18h] BYREF

  memset_0(v12, 0, 0x24uLL);
  DesktopAppRankProvider::GetUaInfo(v8, a2, (struct tagUEMINFO *)v12);
  v16 = a5;
  v13 = 14;
  v14 = a3;
  v15 = a4;
  if ( !v17 )
  {
    v13 = 15;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = (const struct _GUID *)(*(_QWORD *)&SystemTimeAsFileTime - 6048000000000LL);
    v17 = *(_QWORD *)&SystemTimeAsFileTime - 6048000000000LL;
  }
  UserAssistWorker = GetUserAssistWorker(v9);
  if ( UserAssistWorker )
    (*(void (__fastcall **)(struct IShellUserAssist *, const struct _GUID *, unsigned __int16 *, _BYTE *))(*(_QWORD *)UserAssistWorker + 40LL))(
      UserAssistWorker,
      &UAIID_APPLICATIONS,
      a2,
      v12);
  return 0LL;
}
