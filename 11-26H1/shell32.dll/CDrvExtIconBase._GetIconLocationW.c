/*
 * XREFs of ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126@@@details@wil@@QEAA_NXZ
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrvExtIconBase::_GetIconLocationW(
        LPCWSTR *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  WCHAR *v9; // rcx
  int ShellIconLocationParts; // esi
  CMountPoint *v11; // rdi
  int v12; // eax
  void (__fastcall *v13)(CMountPoint *, _QWORD); // rbx
  unsigned int CachedImageIndexW; // eax
  int *v16; // rbx
  UINT *v17; // rdi
  __int64 SuperPlainDriveIcon; // rcx
  UINT DriveTypeW; // eax
  CMountPoint *v20; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v17 = a6;
    *a6 = 4;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::GetImpl'::`2'::impl) )
    {
      SuperPlainDriveIcon = 58LL;
    }
    else
    {
      DriveTypeW = GetDriveTypeW(this[3]);
      SuperPlainDriveIcon = (unsigned int)CMountPoint::GetSuperPlainDriveIcon(this[3], DriveTypeW);
    }
    v16 = a5;
    ShellIconLocationParts = GetShellIconLocationParts(SuperPlainDriveIcon, (__int64)a3, a4, (__int64)a5);
    if ( ShellIconLocationParts >= 0 )
    {
      Shell_GetCachedImageIndexW(a3, *v16, *v17);
    }
  }
  else if ( (a2 & 0x20) != 0 )
  {
    CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    return (unsigned int)-2147483638;
  }
  else
  {
    v9 = (WCHAR *)this[3];
    v20 = 0LL;
    ShellIconLocationParts = CMountPoint::GetMountPoint(v9, 1, &v20);
    if ( ShellIconLocationParts < 0 )
    {
      return (unsigned int)CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    }
    else
    {
      v11 = v20;
      *a6 = 4;
      v12 = (*(__int64 (__fastcall **)(CMountPoint *, unsigned __int16 *, _QWORD))(*(_QWORD *)v11 + 200LL))(v11, a3, a4);
      *a5 = v12;
      v13 = *(void (__fastcall **)(CMountPoint *, _QWORD))(*(_QWORD *)v11 + 288LL);
      CachedImageIndexW = Shell_GetCachedImageIndexW(a3, v12, 0);
      v13(v11, CachedImageIndexW);
      CMountPoint::Release(v11);
    }
  }
  return (unsigned int)ShellIconLocationParts;
}
