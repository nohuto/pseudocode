/*
 * XREFs of ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18042ECF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18041B600 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavigateToWithFallbackLocation@CPickerController@@IEAAJPEAUIShellItem@@0@Z @ 0x18041D5C8 (-_NavigateToWithFallbackLocation@CPickerController@@IEAAJPEAUIShellItem@@0@Z.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180426440 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?ClearLastPersistedLocation@CPickerStatePersistence@@QEAAJXZ @ 0x18043F740 (-ClearLastPersistedLocation@CPickerStatePersistence@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_NavigateToInitialLocation(CFilePickerController *this)
{
  __int64 *v2; // rbx
  IUnknown **v3; // rdi
  int CurrentFallbackLocation; // ebx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 388) = 1;
  v2 = (__int64 *)((char *)this + 264);
  if ( !*((_QWORD *)this + 33) )
    goto LABEL_9;
  v3 = (IUnknown **)((char *)this + 648);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 81, (__int64 *)this + 33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  if ( !*((_BYTE *)this + 1424) )
  {
    CurrentFallbackLocation = CPickerController::_NavigateTo(this, *v3);
    goto LABEL_8;
  }
  if ( **((_DWORD **)this + 47) != 3 )
  {
    CurrentFallbackLocation = 0;
LABEL_8:
    if ( CurrentFallbackLocation < 0 )
    {
LABEL_9:
      if ( *((_BYTE *)this + 1480) )
        return wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 475LL,
                 (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                 (const char *)0x490);
      *((_BYTE *)this + 384) = 1;
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CurrentFallbackLocation = CPickerController::_GetCurrentFallbackLocation(this, (struct IShellItem **)&punk);
      if ( CurrentFallbackLocation >= 0 )
      {
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 81, (__int64 *)&punk);
        if ( !*((_BYTE *)this + 1424) )
        {
          CurrentFallbackLocation = CPickerController::_NavigateToWithFallbackLocation(
                                      this,
                                      punk,
                                      *((IUnknown **)this + 82));
          if ( CurrentFallbackLocation >= 0 )
          {
            if ( *((_BYTE *)this + 385) )
              CPickerStatePersistence::ClearLastPersistedLocation((CFilePickerController *)((char *)this + 320));
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
LABEL_17:
    if ( *((_BYTE *)this + 1424)
      && !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 40)) )
    {
      if ( *((_QWORD *)this + 81) )
        CurrentFallbackLocation = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 174) + 96LL))(
                                    *((_QWORD *)this + 174),
                                    *((_QWORD *)this + 81));
    }
    *((_BYTE *)this + 388) = 0;
    return (unsigned int)CurrentFallbackLocation;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**((_QWORD **)this + 183) + 24LL))(*((_QWORD *)this + 183), *v3);
  CurrentFallbackLocation = v5;
  if ( v5 >= 0 )
    goto LABEL_17;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1C8,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)CurrentFallbackLocation;
}
