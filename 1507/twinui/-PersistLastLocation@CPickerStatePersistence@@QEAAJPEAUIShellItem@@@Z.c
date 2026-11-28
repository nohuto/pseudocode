/*
 * XREFs of ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x18043FC7C
 * Callers:
 *     ?v_PersistState@CPickerController@@MEAAJXZ @ 0x1804208D0 (-v_PersistState@CPickerController@@MEAAJXZ.c)
 *     ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x18042F2E0 (-v_PersistState@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$Start@$$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18043F6F4 (--$Start@$$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440470 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180523D70 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPickerStatePersistence::PersistLastLocation(const unsigned __int16 **this, struct IShellItem *a2)
{
  unsigned int v4; // edx
  int VisitedFolder; // ebx
  UINT cbData; // eax
  LSTATUS v7; // eax
  LPITEMIDLIST v8; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey[3]; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+58h] [rbp-B0h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  FilePickerTelemetryDesktop::PersistLastLocation::Start<>(
    (FilePickerTelemetryDesktop::PersistLastLocation *)v12,
    (char)a2);
  hKey[0] = 0LL;
  if ( CPickerStatePersistence::_CreatePersistenceKey((CPickerStatePersistence *)this, v4, hKey) < 0 )
  {
    VisitedFolder = SetLastVisitedFolder(this[3], this[2], a2);
  }
  else
  {
    ppidl = 0LL;
    VisitedFolder = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
    if ( VisitedFolder >= 0 )
    {
      cbData = ILGetSize(ppidl);
      v7 = RegSetValueExW(hKey[0], L"LastLocation", 0, 3u, (const BYTE *)ppidl, cbData);
      VisitedFolder = v7;
      if ( v7 > 0 )
        VisitedFolder = (unsigned __int16)v7 | 0x80070000;
    }
    v8 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v8);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v12, VisitedFolder);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hKey);
  v12[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v12);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v12);
  return (unsigned int)VisitedFolder;
}
