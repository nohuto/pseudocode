/*
 * XREFs of ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x180267FDC
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180477B20 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180237E78 (--1-$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180476DBC (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x1804789C4 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MountDiscImage(struct IShellItem *a1, int a2, unsigned int *a3)
{
  int TypeFromItem; // ebx
  ATTACH_VIRTUAL_DISK_FLAG v7; // edi
  char v8; // si
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  DWORD FileAttributesW; // eax
  char v11; // si
  VIRTUAL_DISK_ACCESS_MASK v12; // esi
  signed int v13; // eax
  DWORD LogicalDrives; // esi
  signed int v15; // eax
  signed int VirtualDiskPhysicalPath; // eax
  unsigned int i; // edi
  char *v18; // rcx
  ULONG DiskPathSizeInBytes; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE VirtualDiskHandle; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+68h] [rbp-98h] BYREF
  _ATTACH_VIRTUAL_DISK_PARAMETERS Parameters[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h]
  WCHAR psz[4]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR DiskPath[9]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v30[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  WCHAR TargetPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  DiskPathSizeInBytes = 0;
  TypeFromItem = GetTypeFromItem(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&DiskPathSizeInBytes);
  if ( TypeFromItem >= 0 )
  {
    v7 = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME;
    v8 = DiskPathSizeInBytes;
    if ( a2 )
    {
      if ( (DiskPathSizeInBytes & 3) != 0 )
        v7 = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
      else
        TypeFromItem = -2147024809;
    }
    if ( TypeFromItem >= 0 )
    {
      memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
      TypeFromItem = _GetStorageTypeForOpenVirtualDisk(DiskPathSizeInBytes, &VirtualStorageType);
      if ( TypeFromItem >= 0 )
      {
        lpFileName = 0LL;
        GetDisplayName = a1->lpVtbl->GetDisplayName;
        CoTaskMemFree(0LL);
        TypeFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))GetDisplayName)(
                         a1,
                         2147844096LL,
                         &lpFileName);
        if ( TypeFromItem < 0 )
        {
LABEL_55:
          CoTaskMemFree((LPVOID)lpFileName);
          return (unsigned int)TypeFromItem;
        }
        DiskPathSizeInBytes = 0;
        if ( (int)WldpQueryPolicySettingEnabled2(
                    L"WindowsLockdownDangerousExtensionEnforcement",
                    (int *)&DiskPathSizeInBytes) >= 0 )
        {
          if ( DiskPathSizeInBytes )
          {
            DiskPathSizeInBytes = 0;
            *(_DWORD *)psz = 0;
            ZoneCheckUrlExW(lpFileName, &DiskPathSizeInBytes, 4LL, psz, 4, 6150, 5123, 0LL);
            if ( (DiskPathSizeInBytes & 0xF) == 1 )
            {
              TypeFromItem = -2147020338;
              goto LABEL_55;
            }
          }
        }
        if ( (v8 & 3) != 0 )
          goto LABEL_18;
        FileAttributesW = GetFileAttributesW(lpFileName);
        v11 = FileAttributesW;
        if ( FileAttributesW == -1 )
        {
          TypeFromItem = ResultFromKnownLastError();
          if ( TypeFromItem < 0 )
            goto LABEL_55;
        }
        if ( (v11 & 1) != 0 )
        {
LABEL_18:
          v7 |= 1u;
          v12 = VIRTUAL_DISK_ACCESS_READ;
        }
        else
        {
          v12 = VIRTUAL_DISK_ACCESS_ALL;
        }
        VirtualDiskHandle = 0LL;
        DiskPathSizeInBytes = 260;
        v13 = OpenVirtualDisk(
                &VirtualStorageType,
                lpFileName,
                v12,
                OPEN_VIRTUAL_DISK_FLAG_NONE,
                0LL,
                &VirtualDiskHandle);
        TypeFromItem = v13;
        if ( v13 > 0 )
          TypeFromItem = (unsigned __int16)v13 | 0x80070000;
        if ( TypeFromItem < 0 )
        {
          if ( TypeFromItem == -2147024864
            && v12 != VIRTUAL_DISK_ACCESS_READ
            && !OpenVirtualDisk(
                  &VirtualStorageType,
                  lpFileName,
                  VIRTUAL_DISK_ACCESS_READ,
                  OPEN_VIRTUAL_DISK_FLAG_NONE,
                  0LL,
                  &VirtualDiskHandle)
            && !GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath) )
          {
            TypeFromItem = 1;
          }
          goto LABEL_53;
        }
        if ( !GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath) )
        {
          TypeFromItem = 1;
          goto LABEL_53;
        }
        LogicalDrives = GetLogicalDrives();
        if ( (LogicalDrives & 0x3FFFFFC) == 0x3FFFFFC )
          TypeFromItem = -2147023446;
        if ( TypeFromItem < 0 )
          goto LABEL_53;
        *(_OWORD *)&Parameters[0].Version = 0LL;
        v27 = 0LL;
        Parameters[0].Version = ATTACH_VIRTUAL_DISK_VERSION_1;
        SecurityDescriptor = 0LL;
        if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                L"D:P(A;;GA;;;WD)(A;;GA;;;AC)",
                1u,
                &SecurityDescriptor,
                0LL) )
        {
          TypeFromItem = ResultFromKnownLastError();
          if ( TypeFromItem < 0 )
            goto LABEL_47;
        }
        v15 = AttachVirtualDisk(VirtualDiskHandle, SecurityDescriptor, v7, 0, Parameters, 0LL);
        TypeFromItem = v15;
        if ( v15 > 0 )
          TypeFromItem = (unsigned __int16)v15 | 0x80070000;
        if ( TypeFromItem < 0 || !a2 )
          goto LABEL_47;
        VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath);
        TypeFromItem = VirtualDiskPhysicalPath;
        if ( VirtualDiskPhysicalPath > 0 )
          TypeFromItem = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
        if ( TypeFromItem < 0 )
          goto LABEL_46;
        TypeFromItem = StringCchPrintfW(TargetPath, 0x104uLL, L"\\Device\\CdRom%s", v30);
        if ( TypeFromItem < 0 )
          goto LABEL_46;
        for ( i = 2; i < 0x1A; ++i )
        {
          if ( (LogicalDrives & (1 << i)) != 1 << i )
            break;
        }
        ppwsz = 0LL;
        CoTaskMemFree(0LL);
        psz[0] = i + 65;
        wcscpy(&psz[1], L":");
        TypeFromItem = SHStrDupW(psz, &ppwsz);
        if ( TypeFromItem >= 0 )
        {
          if ( DefineDosDeviceW(9u, ppwsz, TargetPath) )
          {
            TypeFromItem = 0;
          }
          else
          {
            TypeFromItem = ResultFromKnownLastError();
            if ( TypeFromItem < 0 )
              goto LABEL_45;
          }
          *a3 = i;
        }
LABEL_45:
        CoTaskMemFree(ppwsz);
        if ( TypeFromItem < 0 )
LABEL_46:
          DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
LABEL_47:
        CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(&SecurityDescriptor);
LABEL_53:
        v18 = (char *)VirtualDiskHandle;
        VirtualDiskHandle = 0LL;
        if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v18);
        goto LABEL_55;
      }
    }
  }
  return (unsigned int)TypeFromItem;
}
