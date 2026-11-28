/*
 * XREFs of ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x180528E60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18014D208 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18017DA1C (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18051E8B4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::OnFileOk(
        CLibraryLocationFileDialogEvent *this,
        struct IFileDialog *a2)
{
  struct IFileDialogVtbl *lpVtbl; // rax
  int v5; // ebx
  struct IShellItem *v6; // rdx
  struct IFileDialogVtbl *v7; // rax
  UINT fuStyle; // [rsp+20h] [rbp-E0h]
  struct IShellItem *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-B0h] BYREF

  lpVtbl = a2->lpVtbl;
  v10 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IFileDialog *, struct IShellItem **))lpVtbl->GetResult)(a2, &v10);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)IsValidLibraryLocation(v10)
      && (v6 = (struct IShellItem *)*((_QWORD *)this + 2)) != 0LL
      && !AreItemsEqualByPath(v10, v6) )
    {
      v5 = 0;
    }
    else
    {
      v7 = a2->lpVtbl;
      v11 = 0LL;
      v5 = -2147467259;
      if ( ((__int64 (__fastcall *)(struct IFileDialog *, GUID *, __int64 *))v7->QueryInterface)(
             a2,
             &GUID_00000114_0000_0000_c000_000000000046,
             &v11) >= 0 )
      {
        hWnd[0] = 0LL;
        if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 24LL))(v11, hWnd) >= 0
          && (int)LoadCustomMessageForItem(g_hinst, v10, 0, 0x8778u, fuStyle, cText) >= 0 )
        {
          ShellMessageBoxW(g_hinst, hWnd[0], cText, (LPCWSTR)0x8772, 0x30u);
        }
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v5;
}
