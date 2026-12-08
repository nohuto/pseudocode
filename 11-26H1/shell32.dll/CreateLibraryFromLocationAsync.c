/*
 * XREFs of CreateLibraryFromLocationAsync
 * Callers:
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CLibraryAddLocationTask@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z
 *     __security_check_cookie
 *     GetRealDisplayName
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall CreateLibraryFromLocationAsync(
        HWND a1,
        struct IUnknown *a2,
        struct IShellItem *a3,
        struct LibraryTelemetry::AddLibraryLocation *a4)
{
  int RealDisplayName; // ebx
  CLibraryAddLocationTask *v9; // rax
  CLibraryAddLocationTask *v10; // rbx
  CLibraryAddLocationTask *v11; // rax
  CLibraryAddLocationTask *v12; // rdi
  const WCHAR *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  LPWSTR pszPath; // [rsp+20h] [rbp-48h] BYREF

  pszPath = 0LL;
  RealDisplayName = GetRealDisplayName(a3, &pszPath);
  if ( RealDisplayName >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v9 = (CLibraryAddLocationTask *)operator new(0x178uLL);
    v10 = v9;
    if ( !v9
      || (memset_0(v9, 0, 0x178uLL), v11 = CLibraryAddLocationTask::CLibraryAddLocationTask(v10), (v12 = v11) == 0LL) )
    {
      RealDisplayName = -2147024882;
      goto LABEL_13;
    }
    v13 = pszPath;
    RealDisplayName = CLibraryAddLocationTask::_Initialize(v11, a1, a2, (IUnknown *)a3);
    if ( RealDisplayName >= 0 )
    {
      RealDisplayName = _AllocString<CTCoAllocPolicy>(v15, v14, v13, (_QWORD *)v12 + 1);
      if ( RealDisplayName >= 0 )
      {
        if ( a4 )
        {
          CLibraryAddLocationTask::TransferActivity(v12, a4);
        }
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v12, 0x28u, 0LL) )
        {
          RealDisplayName = 0;
LABEL_13:
          CoTaskMemFree(pszPath);
          return (unsigned int)RealDisplayName;
        }
        RealDisplayName = ResultFromKnownLastError();
        if ( RealDisplayName >= 0 )
        {
          goto LABEL_13;
        }
      }
    }
    CLibraryAddLocationTask::`scalar deleting destructor'(v12);
    goto LABEL_13;
  }
  return (unsigned int)RealDisplayName;
}
