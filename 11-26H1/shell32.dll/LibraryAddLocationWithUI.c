/*
 * XREFs of LibraryAddLocationWithUI
 * Callers:
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callees:
 *     ??0CLibraryAddLocationTask@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall LibraryAddLocationWithUI(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *punk,
        IUnknown *a4,
        struct LibraryTelemetry::AddLibraryLocation *a5)
{
  HRESULT Error; // ebx
  CLibraryAddLocationTask *v10; // rax
  CLibraryAddLocationTask *v11; // rdi
  CLibraryAddLocationTask *v12; // rax
  LPITEMIDLIST *v13; // rdi

  Error = -2147024882;
  v10 = (CLibraryAddLocationTask *)operator new(0x178uLL);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x178uLL);
    v12 = CLibraryAddLocationTask::CLibraryAddLocationTask(v11);
    v13 = (LPITEMIDLIST *)v12;
    if ( v12 )
    {
      Error = CLibraryAddLocationTask::_Initialize(v12, a1, a2, a4);
      if ( Error >= 0 )
      {
        Error = SHGetIDListFromObject(punk, v13 + 2);
        if ( Error >= 0 )
        {
          if ( a5 )
          {
            CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v13, a5);
          }
          if ( SHCreateThread(CLibraryAddLocationTask::s_LibraryAddLocation, v13, 0x28u, 0LL) )
          {
            return 0;
          }
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
          {
            return (unsigned int)Error;
          }
        }
      }
      CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v13);
    }
  }
  return (unsigned int)Error;
}
