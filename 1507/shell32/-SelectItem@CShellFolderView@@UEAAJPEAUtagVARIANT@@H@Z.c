/*
 * XREFs of ?SelectItem@CShellFolderView@@UEAAJPEAUtagVARIANT@@H@Z @ 0x18052CB10
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     VariantToIDList @ 0x1805841E8 (VariantToIDList.c)
 */

__int64 __fastcall CShellFolderView::SelectItem(CShellFolderView *this, struct tagVARIANT *a2, unsigned int a3)
{
  unsigned int v7; // esi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 **); // rdi
  __int64 *v9; // rsi
  __int64 v10; // rbx
  LPITEMIDLIST ID; // rax
  __int64 *v12; // [rsp+20h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  v7 = -2147467259;
  if ( a2 && ((int)VariantToIDList(a2, &pidl) >= 0 || a2->vt == 1) )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))*((_QWORD *)this + 15);
    if ( v8 )
    {
      if ( (**v8)(v8, &GUID_000214e3_0000_0000_c000_000000000046, &v12) >= 0 )
      {
        v9 = v12;
        v10 = *v12;
        ID = ILFindLastID(pidl);
        v7 = (*(__int64 (__fastcall **)(__int64 *, LPITEMIDLIST, _QWORD))(v10 + 112))(v9, ID, a3);
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v7;
}
