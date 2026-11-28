/*
 * XREFs of ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1802C2DB8
 * Callers:
 *     ?v_PersistState@CPickerController@@MEAAJXZ @ 0x1802B4330 (-v_PersistState@CPickerController@@MEAAJXZ.c)
 *     ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x1802C2760 (-v_PersistState@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180288F88 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180295E64 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802C2B90 (--1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ?StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x1802C2F0C (-StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802C31F0 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18037AC70 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::PersistLastLocation(const unsigned __int16 **this, struct IShellItem *a2)
{
  unsigned int v4; // edx
  int VisitedFolder; // ebx
  UINT cbData; // eax
  LSTATUS v7; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11[42]; // [rsp+40h] [rbp-C0h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"PersistLastLocation");
  v11[0] = (__int64)&FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  FilePickerTelemetryDesktop::PersistLastLocation::StartActivity((FilePickerTelemetryDesktop::PersistLastLocation *)v11);
  hKey = 0LL;
  if ( CPickerStatePersistence::_CreatePersistenceKey((CPickerStatePersistence *)this, v4, &hKey) < 0 )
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
      v7 = RegSetValueExW(hKey, L"LastLocation", 0, 3u, (const BYTE *)ppidl, cbData);
      VisitedFolder = v7;
      if ( v7 > 0 )
        VisitedFolder = (unsigned __int16)v7 | 0x80070000;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v11,
    VisitedFolder);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  FilePickerTelemetryDesktop::PersistLastLocation::~PersistLastLocation((FilePickerTelemetryDesktop::PersistLastLocation *)v11);
  return (unsigned int)VisitedFolder;
}
