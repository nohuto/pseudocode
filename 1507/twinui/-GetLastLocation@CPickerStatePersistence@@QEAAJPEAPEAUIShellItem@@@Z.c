/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18043F7C0
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ @ 0x18043EF60 (-v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440614 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180523BC4 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsValidPIDL @ 0x180523F50 (IsValidPIDL.c)
 *     SHRegAllocDataW @ 0x18053B8D0 (SHRegAllocDataW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPickerStatePersistence::GetLastLocation(const unsigned __int16 **this, struct IShellItem **a2)
{
  int LastVisitedFolder; // edi
  ITEMIDLIST *v5; // rbx
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF
  HKEY v8; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  pidl = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, 0x20019u, &v8) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(this[3], this[2], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( LastVisitedFolder >= 0 )
    {
      v5 = (ITEMIDLIST *)pidl;
      goto LABEL_7;
    }
LABEL_8:
    v5 = (ITEMIDLIST *)pidl;
    goto LABEL_9;
  }
  LastVisitedFolder = SHRegAllocDataW(v8, 0LL, L"LastLocation", 8LL, &pidl);
  if ( LastVisitedFolder < 0 )
    goto LABEL_8;
  v5 = (ITEMIDLIST *)pidl;
  if ( (unsigned int)IsValidPIDL(pidl) )
  {
LABEL_7:
    LastVisitedFolder = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
    goto LABEL_9;
  }
  LastVisitedFolder = -2147467259;
LABEL_9:
  pidl = 0LL;
  CoTaskMemFree(v5);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v8);
  return (unsigned int)LastVisitedFolder;
}
