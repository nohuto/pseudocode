/*
 * XREFs of ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilePickerController::OnFolderChange(CFilePickerController *this, struct IFileDialog *a2)
{
  __int64 v2; // rdi
  struct IShellItem **v3; // r14
  __int64 (__fastcall *v5)(__int64, struct IShellItem **); // rbx
  CPickerController *v6; // rcx
  int ThemeColorsForShellItem; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 125);
  v3 = (struct IShellItem **)((char *)this + 408);
  v5 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v2 + 104LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 51);
  ThemeColorsForShellItem = v5(v2, v3);
  if ( ThemeColorsForShellItem < 0 )
  {
    v8 = 1916LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)ThemeColorsForShellItem);
    return (unsigned int)ThemeColorsForShellItem;
  }
  ThemeColorsForShellItem = CPickerController::GetThemeColorsForShellItem(
                              v6,
                              *v3,
                              (unsigned int *)this + 268,
                              (unsigned int *)this + 269);
  if ( ThemeColorsForShellItem < 0 )
  {
    v8 = 1920LL;
    goto LABEL_3;
  }
  return 0LL;
}
