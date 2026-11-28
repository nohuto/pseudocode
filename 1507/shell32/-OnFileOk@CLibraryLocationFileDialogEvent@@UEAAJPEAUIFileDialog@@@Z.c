/*
 * XREFs of ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x1804D70F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AreItemsEqualByPath @ 0x1804EDB7C (AreItemsEqualByPath.c)
 *     IsValidLibraryLocation @ 0x1804F5978 (IsValidLibraryLocation.c)
 *     LoadCustomMessageForItem @ 0x1804F5A38 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::OnFileOk(
        CLibraryLocationFileDialogEvent *this,
        struct IFileDialog *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-258h] BYREF
  __int64 v9; // [rsp+38h] [rbp-250h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IFileDialog *, __int64 *))a2->lpVtbl->GetResult)(a2, &v8);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsValidLibraryLocation(v8)
      && (v5 = *((_QWORD *)this + 2)) != 0
      && !(unsigned int)AreItemsEqualByPath(v8, v5) )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147467259;
      if ( ((__int64 (__fastcall *)(struct IFileDialog *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_00000114_0000_0000_c000_000000000046,
             &v9) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 24LL))(v9, hWnd) >= 0
        && (int)LoadCustomMessageForItem(v6, v8, 0LL, 34680LL) >= 0 )
      {
        ShellMessageBoxW(g_hinst, hWnd[0], cText, (LPCWSTR)0x8772, 0x30u, cText);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
