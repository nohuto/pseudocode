/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802C2BBC
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18008FFD0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800BE540 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802C3384 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     IsValidPIDL @ 0x18037A9FC (IsValidPIDL.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037AAEC (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerStatePersistence::GetLastLocation(const unsigned __int16 **this, struct IShellItem **a2)
{
  int LastVisitedFolder; // ebx
  const ITEMIDLIST *v5; // rcx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF
  HKEY v8; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  pidl = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, (unsigned int)a2, &v8) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(this[3], this[2], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( LastVisitedFolder < 0 )
      goto LABEL_8;
    v5 = pidl;
    goto LABEL_7;
  }
  LastVisitedFolder = SHRegAllocData(v8, 0LL, L"LastLocation", 8u, (void **)&pidl);
  if ( LastVisitedFolder >= 0 )
  {
    if ( !(unsigned int)IsValidPIDL(pidl) )
    {
      LastVisitedFolder = -2147467259;
      goto LABEL_8;
    }
LABEL_7:
    LastVisitedFolder = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
LABEL_8:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v8);
  return (unsigned int)LastVisitedFolder;
}
