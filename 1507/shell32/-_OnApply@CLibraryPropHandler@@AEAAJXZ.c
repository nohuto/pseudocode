/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804D0920
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0404 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18024024C (SHLoadLibraryFromItem.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x1804CEE88 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x1804CF828 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D1794 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D7BE8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D7C3C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x1804D7D9C (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1804D7DDC (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804D8964 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     LoadCustomMessageForItem @ 0x1804F5A38 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this)
{
  int ResultsFolderInfo; // esi
  CManageLibraryTaskBase *v3; // r15
  HWND DlgItem; // rbx
  HWND v5; // rbx
  int v6; // r12d
  _QWORD *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  CManageLibraryTaskBase *v15; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItemArray *v17; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_LibraryLocation_AddedToLib_Start);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v13,
                          (unsigned int *)&v14,
                          &v17);
    if ( ResultsFolderInfo >= 0 )
    {
      if ( (int)CSaveLocationsTask::s_CreateInstance(*((_QWORD *)this + 53), *((_QWORD *)this + 41), 5LL, &v15) >= 0 )
      {
        v3 = v15;
        if ( *((_DWORD *)this + 249) )
        {
          *((_DWORD *)v15 + 14) |= 0x10u;
          ResultsFolderInfo = 0;
        }
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          *((_DWORD *)v3 + 18) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          *((_DWORD *)v3 + 14) |= 4u;
          ResultsFolderInfo = 0;
        }
        v5 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v5) )
        {
          v6 = SendMessageW(v5, 0x147u, 0LL, 0LL);
          if ( v6 > -1 )
          {
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 40) + 104LL))(
                   *((_QWORD *)this + 40),
                   v18) < 0 )
              goto LABEL_16;
            v7 = (_QWORD *)*((_QWORD *)&unk_1806AC390 + 2 * v6 + 1);
            v8 = v18[0] - *v7;
            if ( v18[0] == *v7 )
              v8 = v18[1] - v7[1];
            if ( v8 )
            {
LABEL_16:
              _mm_lfence();
              v3 = v15;
              *(_OWORD *)((char *)v15 + 76) = *(_OWORD *)*((_QWORD *)&unk_1806AC390 + 2 * v6 + 1);
              *((_DWORD *)v3 + 14) |= 2u;
              ResultsFolderInfo = 0;
            }
          }
        }
        if ( *((_DWORD *)this + 248) )
          ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v3, v17, v13, v14);
        if ( ResultsFolderInfo >= 0 )
        {
          if ( *((_DWORD *)this + 247) )
          {
            v9 = CSaveLocationsTask::SetLibraryIcon(v3, (const unsigned __int16 *)this + 232, *((_DWORD *)this + 246));
            *((_DWORD *)this + 247) = 0;
            ResultsFolderInfo = v9;
          }
          if ( ResultsFolderInfo >= 0 )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v3);
            if ( ResultsFolderInfo >= 0 )
            {
              v10 = SHLoadLibraryFromItem(
                      *((_QWORD *)this + 41),
                      0,
                      (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                      &punk);
              ResultsFolderInfo = v10;
              if ( v10 < 0 )
              {
                if ( v10 == -2147023673 && (int)LoadCustomMessageForItem(v11, *((_QWORD *)this + 41), 0LL, 34690LL) >= 0 )
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 53), cText, (LPCWSTR)0x8772, 0x30u, cText);
              }
              else
              {
                IUnknown_Set((IUnknown **)this + 40, punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *((_DWORD *)this + 10) = 0;
                *((_DWORD *)this + 249) = 0;
                *((_DWORD *)this + 248) = 0;
                CManageLibraryLocationBase::_ReportSQMEvents(this);
                CLibraryPropHandler::_CalculateSize(this);
              }
            }
          }
        }
        CManageLibraryTaskBase::Release(v3);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v17->lpVtbl->Release)(v17);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_LibraryLocation_AddedToLib_Stop);
  }
  return (unsigned int)ResultsFolderInfo;
}
