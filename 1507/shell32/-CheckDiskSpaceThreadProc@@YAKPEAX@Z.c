/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180069810
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x180069CC0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180069D18 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x180069EC8 (--0CLowDiskSpaceUI@@QEAA@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(void *a1)
{
  __int64 v1; // rcx
  int i; // edi
  CMountPoint *v3; // rsi
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int MountPointForDriveLetter; // eax
  __int64 v9; // rax
  CLowDiskSpaceUI *v11; // rax
  CLowDiskSpaceUI *v12; // rbx
  struct CMountPoint *v13; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_LowDisk_CheckDiskSpaceThread_Start);
  v1 = WPP_GLOBAL_Control;
  for ( i = 0; i < 26; ++i )
  {
    v3 = 0LL;
    v4 = -2147024809;
    v13 = 0LL;
    if ( (unsigned int)i > 0x19 )
    {
      if ( (_UNKNOWN *)v1 == &WPP_GLOBAL_Control || (*(_BYTE *)(v1 + 28) & 8) == 0 )
        continue;
      WPP_SF_d(*(_QWORD *)(v1 + 16), 13LL, &WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids, (unsigned int)i);
    }
    else
    {
      v5 = Global_WindowsStorage_Untyped_MountPoint(v1);
      InitOnceExecuteOnce((PINIT_ONCE)(v5 + 96), InitFn, (PVOID)(v5 + 56), 0LL);
      EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
      v4 = -2147467260;
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1124) )
      {
        MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(i, &v13);
        v3 = v13;
        v4 = MountPointForDriveLetter;
      }
      v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    }
    if ( v4 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v3 + 352LL))(v3)
        && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v3 + 456LL))(v3)
        && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v3 + 184LL))(v3) & 0x80000) == 0 )
      {
        v11 = (CLowDiskSpaceUI *)DirectUI::HAllocAndZero((DirectUI *)0x40);
        v12 = v11 ? CLowDiskSpaceUI::CLowDiskSpaceUI(v11, i) : 0LL;
        if ( v12 )
        {
          CLowDiskSpaceUI::CheckDiskSpace(v12);
          CLowDiskSpaceUI::Release(v12);
        }
      }
      CMountPoint::Release(v3);
    }
    v1 = WPP_GLOBAL_Control;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_LowDisk_CheckDiskSpaceThread_Stop);
  return 0LL;
}
