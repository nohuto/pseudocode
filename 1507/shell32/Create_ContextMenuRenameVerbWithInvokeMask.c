/*
 * XREFs of Create_ContextMenuRenameVerbWithInvokeMask @ 0x1804ED0A0
 * Callers:
 *     ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D460 (-OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z @ 0x1804EAB80 (--0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z.c)
 *     ?Initialize@CContextMenuRenameVerb@@QEAAJPEBG00@Z @ 0x1804EBC18 (-Initialize@CContextMenuRenameVerb@@QEAAJPEBG00@Z.c)
 */

__int64 __fastcall Create_ContextMenuRenameVerbWithInvokeMask(
        struct IUnknown *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  CContextMenuRenameVerb *v10; // rax
  const unsigned __int16 *v11; // rdx
  char **v12; // rdi
  int v13; // esi

  *a7 = 0LL;
  v10 = (CContextMenuRenameVerb *)operator new((DirectUI *)0xB0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v12 = (char **)CContextMenuRenameVerb::CContextMenuRenameVerb(v10, a1);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = CContextMenuRenameVerb::Initialize(v12, v11, a3, a4);
    if ( v13 >= 0 )
      v13 = (*(__int64 (__fastcall **)(char **, __int64, _QWORD *))*v12)(v12, a6, a7);
    (*((void (__fastcall **)(char **))*v12 + 2))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
