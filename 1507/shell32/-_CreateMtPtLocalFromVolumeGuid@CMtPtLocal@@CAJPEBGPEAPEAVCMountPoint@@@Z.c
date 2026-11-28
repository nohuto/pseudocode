/*
 * XREFs of ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x180352AF8
 * Callers:
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1802BF4AC (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800B0CD0 (-IsLowMICProcess@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x180148D4C (--0CMtPtLocal@@QEAA@XZ.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(char *a1, struct CMountPoint **a2)
{
  int v4; // esi
  CMtPtLocal *v5; // rax
  CMtPtLocal *v6; // rdi
  int v7; // ebx
  bool v8; // zf
  __int64 v9; // rax

  v4 = -2147024882;
  v5 = (CMtPtLocal *)DirectUI::HAllocAndZero((DirectUI *)0x258);
  if ( v5 )
    v6 = CMtPtLocal::CMtPtLocal(v5);
  else
    v6 = 0LL;
  *a2 = v6;
  if ( v6 )
  {
    v4 = StringCchCopyW((char *)v6 + 52, 260LL, a1);
    if ( v4 >= 0 )
    {
      v7 = 131097;
      v8 = !IsLowMICProcess();
      *((_QWORD *)v6 + 4) = -2147483647LL;
      v9 = *(_QWORD *)v6;
      if ( v8 )
        v7 = 131103;
      *((_DWORD *)v6 + 6) = 0;
      *((_DWORD *)v6 + 7) = 0;
      *((_DWORD *)v6 + 10) = v7;
      (*(void (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, __int64))(v9 + 96))(
        v6,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        (__int64)v6 + 52);
      PathAddBackslashW((LPWSTR)v6 + 26);
      *((_DWORD *)v6 + 146) = 0;
      *((_DWORD *)v6 + 147) = 1;
    }
  }
  return (unsigned int)v4;
}
