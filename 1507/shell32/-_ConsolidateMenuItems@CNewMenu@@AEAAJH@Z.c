/*
 * XREFs of ?_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z @ 0x1804A00B4
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18049FAF0 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A2114 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18049F200 (-CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CNewMenu::_ConsolidateMenuItems(HANDLE *this, int a2)
{
  BOOL v4; // ebx
  int Instance; // esi
  const struct _GUID *v6; // rcx
  DWORD pcbData[2]; // [rsp+30h] [rbp-20h] BYREF
  void *pvData; // [rsp+38h] [rbp-18h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-10h] BYREF

  hkey = 0LL;
  v4 = 1;
  Instance = 0;
  if ( !WaitForSingleObject(this[18], 0xFFFFFFFF) )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            0,
            0x20019u,
            &hkey) )
    {
      pcbData[0] = 8;
      if ( !SHQueryValueExW(hkey, L"~reserved~", 0LL, 0LL, &pvData, pcbData) && pcbData[0] == 8 )
        v4 = pvData != (void *)0x6000000000008LL;
      RegCloseKey(hkey);
    }
    ReleaseMutex(this[18]);
    if ( !v4 && !a2 )
      goto LABEL_13;
    Instance = CoCreateInstance(
                 &CLSID_SharedTaskScheduler,
                 0LL,
                 3u,
                 &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 (LPVOID *)pcbData);
    if ( Instance < 0 )
      goto LABEL_13;
    Instance = CNewMenuConsolidator::CreateInstance(v6, &pvData);
    if ( Instance >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(**(_QWORD **)pcbData + 32LL))(
        *(_QWORD *)pcbData,
        &CNewMenuConsolidator::_taskid,
        -1LL,
        0LL);
      Instance = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, _QWORD, int))(**(_QWORD **)pcbData + 24LL))(
                   *(_QWORD *)pcbData,
                   pvData,
                   &CNewMenuConsolidator::_taskid,
                   0LL,
                   a2 != 0 ? 0x10000000 : 0x7FFFFFFF);
      (*(void (__fastcall **)(void *))(*(_QWORD *)pvData + 16LL))(pvData);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pcbData + 16LL))(*(_QWORD *)pcbData);
    if ( Instance < 0 )
LABEL_13:
      SetEvent(this[19]);
  }
  return (unsigned int)Instance;
}
