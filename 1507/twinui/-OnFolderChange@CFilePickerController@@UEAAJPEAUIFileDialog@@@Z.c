/*
 * XREFs of ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18042B7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180415254 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 */

__int64 __fastcall CFilePickerController::OnFolderChange(CFilePickerController *this, struct IFileDialog *a2)
{
  __int64 v2; // rdi
  struct IShellItem **v3; // r14
  int ThemeColorsForShellItem; // eax
  CPickerController *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 177);
  v3 = (struct IShellItem **)((char *)this + 672);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 84);
  ThemeColorsForShellItem = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v2 + 104LL))(v2, v3);
  v7 = ThemeColorsForShellItem;
  if ( ThemeColorsForShellItem < 0 )
  {
    v8 = 2016LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)ThemeColorsForShellItem);
    return v7;
  }
  ThemeColorsForShellItem = CPickerController::GetThemeColorsForShellItem(
                              v6,
                              *v3,
                              (unsigned int *)this + 374,
                              (unsigned int *)this + 375);
  v7 = ThemeColorsForShellItem;
  if ( ThemeColorsForShellItem < 0 )
  {
    v8 = 2020LL;
    goto LABEL_3;
  }
  return 0LL;
}
