/*
 * XREFs of ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801EF4A0
 * Callers:
 *     SHELL32_SHIsVirtualDevice @ 0x18035A270 (SHELL32_SHIsVirtualDevice.c)
 *     SHELL32_TryVirtualDiscImageDriveEject @ 0x18035A360 (SHELL32_TryVirtualDiscImageDriveEject.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1804788C4 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180237E78 (--1-$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180476E98 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z @ 0x180476EC4 (-GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x1804789C4 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDiskInformation(void *a1, struct DISK_INFORMATION *a2)
{
  signed int StorageDependencyInformation; // eax
  void *v5; // rcx
  int VhdFileName; // ebx
  _STORAGE_DEPENDENCY_INFO *p_StorageDependencyInfo; // r14
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  PSTORAGE_DEPENDENCY_INFO v10; // [rsp+38h] [rbp-C8h] BYREF
  ULONG StorageDependencyInfoSize[4]; // [rsp+40h] [rbp-C0h] BYREF
  _STORAGE_DEPENDENCY_INFO StorageDependencyInfo; // [rsp+50h] [rbp-B0h] BYREF

  *(_OWORD *)a2->Length = 0LL;
  *(_OWORD *)a2->LastSessionLeadIn = 0LL;
  *(_QWORD *)&a2->Reserved4 = 0LL;
  StorageDependencyInfoSize[0] = 0;
  StorageDependencyInfo.Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
  StorageDependencyInformation = GetStorageDependencyInformation(
                                   a1,
                                   GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
                                   0x1000u,
                                   &StorageDependencyInfo,
                                   StorageDependencyInfoSize);
  VhdFileName = StorageDependencyInformation;
  if ( StorageDependencyInformation == 1 || StorageDependencyInformation == -1069940715 )
  {
    VhdFileName = 0;
    a2->Length[0] = 0;
    return (unsigned int)VhdFileName;
  }
  p_StorageDependencyInfo = &StorageDependencyInfo;
  v10 = 0LL;
  if ( !StorageDependencyInformation )
  {
LABEL_10:
    a2->Length[0] = 1;
    CoTaskMemFree(*(LPVOID *)&a2->DiskType);
    VhdFileName = GetVhdFileName(
                    (const struct _STORAGE_DEPENDENCY_INFO_TYPE_2 *)p_StorageDependencyInfo->Version1Entries,
                    (unsigned __int16 **)&a2->DiskType);
    if ( VhdFileName >= 0 )
    {
      v9 = 0;
      VhdFileName = GetTypeFromPath(*(const unsigned __int16 **)&a2->DiskType, (enum DISC_IMAGE_TYPE_FLAGS *)&v9);
      if ( VhdFileName >= 0 )
        VhdFileName = _GetStorageTypeForOpenVirtualDisk(v9, a2->LastSessionLeadIn);
    }
    goto LABEL_13;
  }
  if ( StorageDependencyInformation != 122 )
  {
LABEL_7:
    if ( StorageDependencyInformation > 0 )
      VhdFileName = (unsigned __int16)StorageDependencyInformation | 0x80070000;
    if ( VhdFileName < 0 )
      goto LABEL_13;
    goto LABEL_10;
  }
  VhdFileName = CTLocalAllocPolicy::Alloc(v5, 64, StorageDependencyInfoSize[0], (void **)&v10);
  if ( VhdFileName >= 0 )
  {
    p_StorageDependencyInfo = v10;
    v10->Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
    StorageDependencyInformation = GetStorageDependencyInformation(
                                     a1,
                                     GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
                                     StorageDependencyInfoSize[0],
                                     p_StorageDependencyInfo,
                                     StorageDependencyInfoSize);
    VhdFileName = StorageDependencyInformation;
    goto LABEL_7;
  }
LABEL_13:
  CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(&v10);
  return (unsigned int)VhdFileName;
}
