/*
 * XREFs of ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1805A4FE0
 * Callers:
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1801F1824 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D48E4 (-IsLowMICProcess@@YAHXZ.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800D57D0 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1801D5B04 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(unsigned __int16 *a1, struct CMountPoint **a2)
{
  int v4; // edi
  CMtPtLocal *v5; // rax
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rsi
  BOOL v9; // eax
  unsigned int v11; // [rsp+28h] [rbp-40h]
  unsigned int v12; // [rsp+30h] [rbp-38h]

  v4 = -2147024882;
  v5 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = (unsigned __int16 *)CMtPtLocal::CMtPtLocal(v5);
    *a2 = (struct CMountPoint *)v6;
    v7 = v6;
    if ( v6 )
    {
      v8 = v6 + 26;
      v4 = StringCchCopyW(v6 + 26, 0x104uLL, a1);
      if ( v4 >= 0 )
      {
        v9 = IsLowMICProcess();
        CRegSupport::RSInitRoot(
          (CRegSupport *)v7,
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
          v8,
          v9 ? 131097 : 131103,
          v11,
          v12);
        PathCchAddBackslash(v8, 0x104uLL);
        *((_DWORD *)v7 + 146) = 0;
        *((_DWORD *)v7 + 147) = 1;
      }
    }
  }
  else
  {
    *a2 = 0LL;
  }
  return (unsigned int)v4;
}
