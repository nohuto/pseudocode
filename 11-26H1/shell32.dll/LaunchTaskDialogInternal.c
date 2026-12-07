/*
 * XREFs of ?LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z
 * Callers:
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFusionTaskDialogIndirect
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchTaskDialogInternal(const struct _TASKDIALOGCONFIG *a1, int *a2, int *a3, int *a4)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  char v8; // di
  unsigned int v9; // ebx
  int *v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = a4;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v11 = (int *)LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
  {
    v8 = 1;
    v9 = ProcAddress(a1, 1LL, a2);
  }
  else
  {
    v9 = -2147467263;
    v8 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)&v11);
  if ( !v8 )
  {
    return (unsigned int)SHFusionTaskDialogIndirect((__int64)a1, (__int64)a2, 0LL);
  }
  return v9;
}
