/*
 * XREFs of ?SelectItem@CShellFolderView@@UEAAJPEAUtagVARIANT@@H@Z @ 0x18054DCC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     VariantToIDList @ 0x180587110 (VariantToIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::SelectItem(CShellFolderView *this, struct tagVARIANT *a2, unsigned int a3)
{
  unsigned int v7; // esi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall *v9)(__int64, LPITEMIDLIST, _QWORD); // rbx
  LPITEMIDLIST ID; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  v7 = -2147467259;
  if ( a2 )
  {
    pidl = 0LL;
    if ( (int)VariantToIDList(a2, &pidl) >= 0 || a2->vt == 1 )
    {
      v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
      v11 = 0LL;
      if ( v8 )
      {
        if ( (**v8)(v8, &GUID_000214e3_0000_0000_c000_000000000046, &v11) >= 0 )
        {
          v9 = *(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))(*(_QWORD *)v11 + 112LL);
          ID = ILFindLastID(pidl);
          v7 = v9(v11, ID, a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      ILFree((LPITEMIDLIST)pidl);
    }
  }
  return v7;
}
