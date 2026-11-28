/*
 * XREFs of ?Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z @ 0x180475C30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180476DBC (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x1804789C4 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CElevatableDiscImageMount::Eject(CElevatableDiscImageMount *this, struct IShellItem *a2, __int16 a3)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int TypeFromItem; // ebx
  signed int v7; // eax
  signed int VirtualDiskPhysicalPath; // eax
  signed int v9; // eax
  HANDLE VirtualDiskHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR Path; // [rsp+48h] [rbp-B8h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz; // [rsp+68h] [rbp-98h] BYREF
  int v17; // [rsp+6Ah] [rbp-96h]
  WCHAR DiskPath[9]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[510]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  Path = 0LL;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  TypeFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))GetDisplayName)(
                   a2,
                   2147844096LL,
                   &Path);
  if ( TypeFromItem >= 0 )
  {
    DiskPathSizeInBytes = 0;
    TypeFromItem = GetTypeFromItem(a2, (enum DISC_IMAGE_TYPE_FLAGS *)&DiskPathSizeInBytes);
    if ( TypeFromItem >= 0 )
    {
      memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
      TypeFromItem = _GetStorageTypeForOpenVirtualDisk(DiskPathSizeInBytes, &VirtualStorageType);
      if ( TypeFromItem >= 0 )
      {
        VirtualDiskHandle = 0LL;
        v7 = OpenVirtualDisk(
               &VirtualStorageType,
               Path,
               VIRTUAL_DISK_ACCESS_GET_INFO|VIRTUAL_DISK_ACCESS_DETACH,
               OPEN_VIRTUAL_DISK_FLAG_NONE,
               0LL,
               &VirtualDiskHandle);
        TypeFromItem = v7;
        if ( v7 > 0 )
          TypeFromItem = (unsigned __int16)v7 | 0x80070000;
        if ( TypeFromItem >= 0 )
        {
          DiskPathSizeInBytes = 260;
          VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath);
          TypeFromItem = VirtualDiskPhysicalPath;
          if ( VirtualDiskPhysicalPath > 0 )
            TypeFromItem = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
          if ( TypeFromItem >= 0 )
          {
            TypeFromItem = StringCchPrintfW(TargetPath, 0x104uLL, L"\\Device\\CdRom%s", v19);
            if ( TypeFromItem >= 0 )
            {
              ppwsz = 0LL;
              CoTaskMemFree(0LL);
              psz = a3 + 65;
              v17 = 58;
              TypeFromItem = SHStrDupW(&psz, &ppwsz);
              if ( TypeFromItem >= 0 )
              {
                if ( DefineDosDeviceW(7u, ppwsz, TargetPath)
                  || (TypeFromItem = ResultFromKnownLastError(), TypeFromItem >= 0) )
                {
                  v9 = DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
                  TypeFromItem = v9;
                  if ( v9 > 0 )
                    TypeFromItem = (unsigned __int16)v9 | 0x80070000;
                }
              }
              CoTaskMemFree(ppwsz);
            }
          }
          CloseHandle(VirtualDiskHandle);
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)Path);
  return (unsigned int)TypeFromItem;
}
