/*
 * XREFs of CDrives_AddPages @ 0x180297E90
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x180089F34 (IDA_ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180294448 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802944A8 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180294664 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180294CE8 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     DataObj_GetHIDA @ 0x1804ED8B4 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CDrives_AddPages(
        struct IDataObject *a1,
        __int64 (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int *HIDA; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rsi
  unsigned int v9; // r14d
  ITEMIDLIST *v10; // r13
  int DriveNumberW; // eax
  int DriveTypeW; // eax
  struct _PROPSHEETPAGEW SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  struct CDriveProps *v15; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPath[260]; // [rsp+ACh] [rbp-54h] BYREF
  int iDrive; // [rsp+2B4h] [rbp+1B4h]
  STGMEDIUM v18; // [rsp+310h] [rbp+210h] BYREF
  __int16 v19; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v20[526]; // [rsp+332h] [rbp+232h] BYREF

  HIDA = (unsigned int *)DataObj_GetHIDA(a1, &v18, a3);
  v8 = HIDA;
  if ( HIDA )
  {
    v9 = 0;
    if ( *HIDA )
    {
      do
      {
        v10 = IDA_ILClone(v8, v9);
        if ( v10 )
        {
          SecuritySet.dwSize = 0;
          memset_0(&SecuritySet.dwFlags, 0, 0x2E4uLL);
          if ( (int)CreateDrivePropsFromPidl(v10, &v15) >= 0
            && (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(*(_QWORD *)v15 + 48LL))(
                 v15,
                 pszPath,
                 260LL) >= 0 )
          {
            SecuritySet.hInstance = g_hinst;
            SecuritySet.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
            *(_QWORD *)&SecuritySet.dwSize = 744LL;
            SecuritySet.pszTemplate = (LPCWSTR)1080;
            DriveNumberW = PathGetDriveNumberW(pszPath);
            v19 = 0;
            iDrive = DriveNumberW;
            memset_0(v20, 0, 0x206uLL);
            if ( *v8 > 1 )
            {
              (*(void (__fastcall **)(struct CDriveProps *, __int16 *, __int64))(*(_QWORD *)v15 + 40LL))(
                v15,
                &v19,
                260LL);
              SecuritySet.dwFlags = 8;
              SecuritySet.pszTitle = (LPCWSTR)&v19;
            }
            if ( !(unsigned int)CDrives_AddPage(&SecuritySet, a2, a3) )
              break;
            if ( *v8 == 1 )
            {
              if ( iDrive == -1 )
                DriveTypeW = GetDriveTypeW(pszPath);
              else
                DriveTypeW = DriveType(iDrive);
              CDrives_AddPagesHelper(&SecuritySet, DriveTypeW, a2, a3);
            }
          }
          CoTaskMemFree(v10);
        }
        ++v9;
      }
      while ( v9 < *v8 );
    }
    ReleaseStgMediumHGLOBAL(v7, &v18);
  }
  else
  {
    CDrives_AddPagesForMountedVolume(a1, (unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3);
  }
  return 0LL;
}
