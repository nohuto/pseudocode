/*
 * XREFs of ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z
 * Callers:
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFusionTaskDialogIndirect
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCheckDiskDialog::_LaunchTaskDialog(
        CCheckDiskDialog *this,
        const struct _TASKDIALOGCONFIG *a2,
        int *a3,
        int *a4)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  char v9; // di
  unsigned int v10; // ebx
  CCheckDiskDialog *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = this;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v12 = (CCheckDiskDialog *)LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
  {
    v9 = 1;
    v10 = ProcAddress(a2, 1LL, a3, a4, 0LL);
  }
  else
  {
    v10 = -2147467263;
    v9 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)&v12);
  if ( !v9 )
  {
    return (unsigned int)SHFusionTaskDialogIndirect((__int64)a2, (__int64)a3, (__int64)a4);
  }
  return v10;
}
