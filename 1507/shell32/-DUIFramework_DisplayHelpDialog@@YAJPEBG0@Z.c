/*
 * XREFs of ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x18057AD5C
 * Callers:
 *     ?OnHelp@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803E8C00 (-OnHelp@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x1803EAA60 (-s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802753E4 (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall DUIFramework_DisplayHelpDialog(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // r14
  int v4; // esi
  char *v5; // rax
  unsigned __int16 *v6; // rbp
  LPVOID SecuritySet; // [rsp+58h] [rbp+10h] BYREF

  SecuritySet = (LPVOID)a2;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  FireHelpEntryDataPoint(L"HELP_ENTRY_ID_SYNC_CENTER_CONFLICT_RESOLUTION_DIALOG");
  v4 = CoCreateInstance(
         &GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
         0LL,
         1u,
         &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
         &SecuritySet);
  if ( v4 >= 0 )
  {
    v5 = (char *)LocalAlloc(0, 0x74uLL);
    v6 = (unsigned __int16 *)v5;
    if ( v5 )
    {
      v4 = StringCchCopyW(v5, 58LL, (char *)L"mshelp://windows/?id=");
      if ( v4 >= 0 )
      {
        v4 = StringCchCatW(v6, 58LL, (char *)L"383fa3e7-231f-479e-a00c-6991068ca97f");
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)SecuritySet + 24LL))(SecuritySet, v6);
      }
      LocalFree(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
  }
  SetCursor(v3);
  return (unsigned int)v4;
}
