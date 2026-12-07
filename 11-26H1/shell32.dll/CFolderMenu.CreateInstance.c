/*
 * XREFs of ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z
 * Callees:
 *     ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CFolderMenu@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderMenu::CreateInstance(
        struct IShellFolder *a1,
        unsigned int a2,
        unsigned int a3,
        HWND a4,
        const struct _GUID *a5,
        void **ppv)
{
  unsigned int v10; // ebx
  CFolderMenu *v11; // rax
  CFolderMenu *v12; // rax
  CFolderMenu *v13; // rdi

  *ppv = 0LL;
  v10 = -2147024882;
  v11 = (CFolderMenu *)operator new(0xA0uLL);
  if ( v11 )
  {
    v12 = CFolderMenu::CFolderMenu(v11, a1, a2, a3, a4);
    v13 = v12;
    if ( v12 )
    {
      v10 = QISearch(v12, &stru_1806247F0, &GUID_000214e4_0000_0000_c000_000000000046, ppv);
      CFolderMenu::Release(v13);
    }
  }
  return v10;
}
