/*
 * XREFs of _ShellMessageBoxTextScaled @ 0x1802BAE4C
 * Callers:
 *     IconFileExists @ 0x1802BA660 (IconFileExists.c)
 *     PutIconsInList @ 0x1802BAAA0 (PutIconsInList.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellMessageBoxTextScaled(__int64 a1, HWND a2, const WCHAR *a3, __int64 a4, __int64 a5, __int64 a6)
{
  HINSTANCE v6; // rbp
  HMODULE LibraryW; // rax
  HMODULE v10; // rbx
  FARPROC ProcAddress; // rax
  int v12; // eax
  unsigned int v13; // edi

  v6 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v10 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v12 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, const WCHAR *, _QWORD, int, __int64))ProcAddress)(
            v6,
            a2,
            1LL,
            a3,
            0LL,
            48,
            a6);
  else
    v12 = ShellMessageBoxW(v6, a2, a3, 0LL, 0x30u, a6);
  v13 = v12;
  FreeLibrary(v10);
  return v13;
}
