/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804238AC (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CContactPickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18043EA4C (-CContactPickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x18051B944 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CPickerControllerInProcServer::EnterModalLoopAndGetResults(
        CPickerControllerInProcServer *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  unsigned int v9; // ebx
  _QWORD *v10; // rdi
  const struct _GUID *v11; // rcx
  int Instance; // eax
  const struct _GUID *v14; // rcx

  *(_QWORD *)a5 = 0LL;
  *((_QWORD *)a5 + 1) = 0LL;
  *((_QWORD *)a5 + 2) = 0LL;
  if ( IsPerMonitorAwareFileExplorerEnabled() )
    EnablePerMonitorDialogScaling();
  v9 = -2147467263;
  if ( *(int *)a3 >= 0 )
  {
    if ( *(int *)a3 > 1 )
    {
      if ( *(_DWORD *)a3 == 2 )
      {
        v10 = (_QWORD *)((char *)this + 16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
        Instance = CContactPickerController_CreateInstance(v14, (void **)this + 2);
LABEL_8:
        v9 = Instance;
        if ( Instance >= 0 )
          v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, const struct PICKER_PARAMETERS *, const struct PICKER_CALLER_INFORMATION *, struct PICKER_RESULTS *))(*(_QWORD *)*v10 + 24LL))(
                 *v10,
                 a2,
                 a3,
                 a4,
                 a5);
        goto LABEL_10;
      }
      if ( *(_DWORD *)a3 != 3 )
        goto LABEL_10;
    }
    v10 = (_QWORD *)((char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = CFilePickerController_CreateInstance(v11, (void **)this + 2);
    goto LABEL_8;
  }
LABEL_10:
  if ( *((_QWORD *)this + 2) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  PostQuitMessage(v9);
  return v9;
}
