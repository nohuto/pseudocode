/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D1104
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803ED8C0 (-OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803ED9F0 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x1804CF828 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D1794 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D7BE8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D7C3C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1804D7DDC (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804D8964 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     LoadCustomMessageForItem @ 0x1804F5A38 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_OnOK(CManageLibraryLocationBase *this)
{
  int ResultsFolderInfo; // esi
  unsigned int v3; // edi
  __int64 v4; // rax
  CManageLibraryTaskBase *v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  HWND v8; // rax
  int v10; // [rsp+30h] [rbp-248h] BYREF
  int v11; // [rsp+34h] [rbp-244h] BYREF
  CManageLibraryTaskBase *v12; // [rsp+38h] [rbp-240h] BYREF
  struct IShellItemArray *v13; // [rsp+40h] [rbp-238h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-228h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_LibraryLocation_AddedToLib_Start);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v10,
                          (unsigned int *)&v11,
                          &v13);
    if ( ResultsFolderInfo >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 120LL))(this);
      v4 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
      if ( (int)CSaveLocationsTask::s_CreateInstance(v4, *((_QWORD *)this + 41), v3, &v12) >= 0 )
      {
        v5 = v12;
        ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v12, v13, v10, v11);
        if ( ResultsFolderInfo >= 0 )
        {
          v6 = CManageLibraryTaskBase::RunTask(v5);
          ResultsFolderInfo = v6;
          if ( v6 < 0 )
          {
            if ( v6 == -2147023673 && (int)LoadCustomMessageForItem(v7, *((_QWORD *)this + 41), 0LL, 34690LL) >= 0 )
            {
              v8 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
              ShellMessageBoxW(g_hinst, v8, cText, (LPCWSTR)0x8772, 0x30u, cText);
            }
          }
          else
          {
            *((_DWORD *)this + 10) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents(this);
          }
        }
        CManageLibraryTaskBase::Release(v5);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v13->lpVtbl->Release)(v13);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_LibraryLocation_AddedToLib_Stop);
  }
  return (unsigned int)ResultsFolderInfo;
}
