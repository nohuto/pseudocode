/*
 * XREFs of ShowMountedVolumeProperties @ 0x180329D2C
 * Callers:
 *     SHObjectProperties @ 0x180203540 (SHObjectProperties.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180328354 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18031AE64 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall ShowMountedVolumeProperties(char *a1, HWND hWnd)
{
  int v4; // esi
  unsigned int v5; // ebp
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-248h] BYREF
  IDataObject *pdtInner; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( CoCreateInstance(
         &CLSID_MountedVolume,
         0LL,
         3u,
         &GUID_12518492_00b2_11d2_9fa5_9e3420524153,
         (LPVOID *)SecuritySet) < 0 )
    return 0;
  v4 = StringCchCopyW((char *)pszPath, 261LL, a1);
  v5 = 1;
  if ( v4 >= 0 )
  {
    v4 = PathCchAddBackslash(pszPath, 0x105uLL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             pszPath);
      if ( v4 >= 0 )
      {
        v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IDataObject **))SecuritySet)(
               *(_QWORD *)SecuritySet,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &pdtInner);
        if ( v4 >= 0 )
        {
          EnableWindow(hWnd, 0);
          v4 = MountPointProperties(pdtInner);
          EnableWindow(hWnd, 1);
          ((void (__fastcall *)(IDataObject *))pdtInner->lpVtbl->Release)(pdtInner);
        }
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  if ( v4 < 0 )
    return 0;
  return v5;
}
