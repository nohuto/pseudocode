/*
 * XREFs of ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B1090
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801C21F0 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        void **ppv)
{
  __int64 v5; // rax
  HRESULT v6; // ebx
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IShellFolder **); // rcx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-38h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v6 = -2147467262;
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v7 )
      return (unsigned int)SHELL32_CDefFolderMenu_Create2Ex(
                             *(_QWORD *)(this + 64),
                             (int)a2,
                             0,
                             0,
                             this & -(__int64)(this != 40),
                             0LL,
                             0,
                             0LL,
                             ppv);
  }
  else
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 16);
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v6 = (**v9)(v9, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
    if ( v6 >= 0 )
    {
      v6 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  return (unsigned int)v6;
}
