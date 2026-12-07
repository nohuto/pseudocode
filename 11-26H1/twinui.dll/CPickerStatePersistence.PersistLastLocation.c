/*
 * XREFs of ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?v_PersistState@CFilePickerController@@EEAAJXZ
 *     ?v_PersistState@CPickerController@@MEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z
 *     ?StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::PersistLastLocation(const unsigned __int16 **this, IUnknown *a2)
{
  __int64 v4; // rdx
  int VisitedFolder; // ebx
  UINT cbData; // eax
  LSTATUS v7; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+40h] [rbp-C0h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"PersistLastLocation");
  v11[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  FilePickerTelemetryDesktop::PersistLastLocation::StartActivity((FilePickerTelemetryDesktop::PersistLastLocation *)v11);
  hKey = 0LL;
  if ( (int)CPickerStatePersistence::_CreatePersistenceKey((CPickerStatePersistence *)this, v4, &hKey) < 0 )
  {
    VisitedFolder = SetLastVisitedFolder(this[3], this[2], a2);
  }
  else
  {
    ppidl = 0LL;
    VisitedFolder = SHGetIDListFromObject(a2, &ppidl);
    if ( VisitedFolder >= 0 )
    {
      cbData = ILGetSize(ppidl);
      v7 = RegSetValueExW(hKey, L"LastLocation", 0, 3u, (const BYTE *)ppidl, cbData);
      VisitedFolder = v7;
      if ( v7 > 0 )
      {
        VisitedFolder = (unsigned __int16)v7 | 0x80070000;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v11,
    VisitedFolder);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  FilePickerTelemetryDesktop::PersistLastLocation::~PersistLastLocation(v11);
  return (unsigned int)VisitedFolder;
}
