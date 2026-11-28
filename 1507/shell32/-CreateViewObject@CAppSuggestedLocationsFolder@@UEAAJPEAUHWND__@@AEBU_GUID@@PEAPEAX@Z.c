/*
 * XREFs of ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180016A70
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CDefFolderMenu_Create2Ex @ 0x18021ABDC (CDefFolderMenu_Create2Ex.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        void **ppv)
{
  __int64 v6; // rax
  HRESULT v7; // esi
  __int64 v8; // rax
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-48h] BYREF

  *ppv = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v8 )
      return (unsigned int)CDefFolderMenu_Create2Ex(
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
    memset_0(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 16))(
           *(_QWORD *)(this - 16),
           &GUID_000214e6_0000_0000_c000_000000000046,
           &pcsfv.pshf);
    if ( v7 >= 0 )
    {
      v7 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  return (unsigned int)v7;
}
