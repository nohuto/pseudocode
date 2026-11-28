/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled___1 @ 0x180320694
 * Callers:
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180321CA4 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180130258 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled___1(__int64 a1, HWND a2, HMODULE a3, const WCHAR *a4)
{
  HINSTANCE v6; // rsi
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v9; // eax
  unsigned int v10; // ebx
  HMODULE v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v6 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v12 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v9 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, __int64, const WCHAR *, int))ProcAddress)(
           v6,
           a2,
           1LL,
           29996LL,
           a4,
           52);
  else
    v9 = ShellMessageBoxW(v6, a2, (LPCWSTR)0x752C, a4, 0x34u);
  v10 = v9;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v12);
  return v10;
}
