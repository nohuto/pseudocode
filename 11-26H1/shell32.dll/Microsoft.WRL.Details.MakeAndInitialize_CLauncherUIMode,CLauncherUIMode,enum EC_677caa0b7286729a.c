/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??0CLauncherUIMode@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        __int64 *a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        int *a3)
{
  CLauncherUIMode *v6; // rax
  CLauncherUIMode *v8; // rdi
  int v9; // edx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  *a1 = 0LL;
  v6 = (CLauncherUIMode *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v8 = CLauncherUIMode::CLauncherUIMode(v6);
  v9 = *a3;
  *((_DWORD *)v8 + 37) = a2->Ptr;
  *((_DWORD *)v8 + 36) = v9;
  (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v8 + 8LL))(v8);
  *a1 = (__int64)v8;
  (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v8 + 16LL))(v8);
  return 0LL;
}
