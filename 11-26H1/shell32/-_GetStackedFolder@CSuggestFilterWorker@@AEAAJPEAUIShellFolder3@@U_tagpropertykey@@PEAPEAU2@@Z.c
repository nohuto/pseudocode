/*
 * XREFs of ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z @ 0x180460D98
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1804609AC (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetStackedFolder(
        CSuggestFilterWorker *this,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3,
        struct IShellFolder3 **a4)
{
  GUID fmtid; // xmm0
  __int64 v6; // rax
  HRESULT v7; // ebx
  LPCITEMIDLIST pidl[2]; // [rsp+30h] [rbp-48h] BYREF
  GUID v10; // [rsp+40h] [rbp-38h] BYREF
  DWORD pid; // [rsp+50h] [rbp-28h]

  fmtid = a3->fmtid;
  pid = a3->pid;
  *a4 = 0LL;
  v6 = *(_QWORD *)a2;
  v10 = fmtid;
  pidl[0] = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IShellFolder3 *, GUID *, LPCITEMIDLIST *))(v6 + 192))(a2, &v10, pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToObject(0LL, pidl[0], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)a4);
    ILFree((LPITEMIDLIST)pidl[0]);
  }
  return (unsigned int)v7;
}
