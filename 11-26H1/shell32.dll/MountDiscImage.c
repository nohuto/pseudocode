/*
 * XREFs of ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z
 * Callees:
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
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
  POPEN_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+20h] [rbp-E0h]
  PHANDLE Handle; // [rsp+28h] [rbp-D8h]
  __int64 v22; // [rsp+30h] [rbp-D0h]
  __int64 DiskPathSizeInBytes; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE VirtualDiskHandle; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+68h] [rbp-98h] BYREF
  _ATTACH_VIRTUAL_DISK_PARAMETERS v29[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h]
  WCHAR psz[4]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR DiskPath[9]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  WCHAR TargetPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  LODWORD(DiskPathSizeInBytes) = 0;
  TypeFromItem = GetTypeFromItem(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&DiskPathSizeInBytes);
  if ( TypeFromItem >= 0 )
  {
    v7 = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME;
    v8 = DiskPathSizeInBytes;
    if ( a2 )
    {
      if ( (DiskPathSizeInBytes & 3) != 0 )
      {
        v7 = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
      }
      else
      {
        TypeFromItem = -2147024809;
      }
    }
    if ( TypeFromItem >= 0 )
    {
      memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
      TypeFromItem = _GetStorageTypeForOpenVirtualDisk(DiskPathSizeInBytes, (__int64)&VirtualStorageType);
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
        LODWORD(DiskPathSizeInBytes) = 0;
        if ( (int)WldpQueryPolicySettingEnabled2(
                    (__int64)L"WindowsLockdownDangerousExtensionEnforcement",
                    (__int64)&DiskPathSizeInBytes) >= 0 )
        {
          if ( (_DWORD)DiskPathSizeInBytes )
          {
            LODWORD(DiskPathSizeInBytes) = 0;
            *(_DWORD *)psz = 0;
            LODWORD(v22) = 5123;
            LODWORD(Handle) = 6150;
            LODWORD(Parameters) = 4;
            ZoneCheckUrlExW(
              (__int64)lpFileName,
              (__int64)&DiskPathSizeInBytes,
              4LL,
              (__int64)psz,
              (__int64)Parameters,
              (__int64)Handle,
              v22,
              0LL,
              DiskPathSizeInBytes);
            if ( (DiskPathSizeInBytes & 0xF) == 1 )
            {
              TypeFromItem = -2147020338;
              goto LABEL_55;
            }
          }
        }
        if ( (v8 & 3) != 0 )
        {
          goto LABEL_18;
        }
        FileAttributesW = GetFileAttributesW(lpFileName);
        v11 = FileAttributesW;
        if ( FileAttributesW == -1 )
        {
          TypeFromItem = ResultFromKnownLastError();
          if ( TypeFromItem < 0 )
          {
            goto LABEL_55;
          }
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
        LODWORD(DiskPathSizeInBytes) = 260;
        v13 = OpenVirtualDisk(
                &VirtualStorageType,
                lpFileName,
                v12,
                OPEN_VIRTUAL_DISK_FLAG_NONE,
                0LL,
                &VirtualDiskHandle);
        TypeFromItem = v13;
        if ( v13 > 0 )
        {
          TypeFromItem = (unsigned __int16)v13 | 0x80070000;
        }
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
            && !GetVirtualDiskPhysicalPath(VirtualDiskHandle, (PULONG)&DiskPathSizeInBytes, DiskPath) )
          {
            TypeFromItem = 1;
          }
          goto LABEL_53;
        }
        if ( !GetVirtualDiskPhysicalPath(VirtualDiskHandle, (PULONG)&DiskPathSizeInBytes, DiskPath) )
        {
          TypeFromItem = 1;
          goto LABEL_53;
        }
        LogicalDrives = GetLogicalDrives();
        if ( (LogicalDrives & 0x3FFFFFC) == 0x3FFFFFC )
        {
          TypeFromItem = -2147023446;
        }
        if ( TypeFromItem < 0 )
        {
          goto LABEL_53;
        }
        *(_OWORD *)&v29[0].Version = 0LL;
        v30 = 0LL;
        v29[0].Version = ATTACH_VIRTUAL_DISK_VERSION_1;
        SecurityDescriptor = 0LL;
        if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                L"D:P(A;;GA;;;WD)(A;;GA;;;AC)",
                1u,
                &SecurityDescriptor,
                0LL) )
        {
          TypeFromItem = ResultFromKnownLastError();
          if ( TypeFromItem < 0 )
          {
            goto LABEL_47;
          }
        }
        v15 = AttachVirtualDisk(VirtualDiskHandle, SecurityDescriptor, v7, 0, v29, 0LL);
        TypeFromItem = v15;
        if ( v15 > 0 )
        {
          TypeFromItem = (unsigned __int16)v15 | 0x80070000;
        }
        if ( TypeFromItem < 0 || !a2 )
        {
          goto LABEL_47;
        }
        VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, (PULONG)&DiskPathSizeInBytes, DiskPath);
        TypeFromItem = VirtualDiskPhysicalPath;
        if ( VirtualDiskPhysicalPath > 0 )
        {
          TypeFromItem = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
        }
        if ( TypeFromItem < 0 )
        {
          goto LABEL_46;
        }
        TypeFromItem = StringCchPrintfW(TargetPath, 0x104uLL, L"\\Device\\CdRom%s", v33);
        if ( TypeFromItem < 0 )
        {
          goto LABEL_46;
        }
        for ( i = 2; i < 0x1A; ++i )
        {
          if ( (LogicalDrives & (1 << i)) != 1 << i )
          {
            break;
          }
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
            {
              goto LABEL_45;
            }
          }
          *a3 = i;
        }
LABEL_45:
        CoTaskMemFree(ppwsz);
        if ( TypeFromItem < 0 )
        {
LABEL_46:
          DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
        }
LABEL_47:
        CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(&SecurityDescriptor);
LABEL_53:
        v18 = (char *)VirtualDiskHandle;
        VirtualDiskHandle = 0LL;
        if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v18);
        }
        goto LABEL_55;
      }
    }
  }
  return (unsigned int)TypeFromItem;
}
