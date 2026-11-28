/*
 * XREFs of ?_OnParseDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1804671D0
 * Callers:
 *     ?OnParseDisplayName@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180392480 (-OnParseDisplayName@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGP.c)
 *     ?ParseDisplayName@CPublishedItemsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180392490 (-ParseDisplayName@CPublishedItemsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLI.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnParseDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CLibrariesFolderBase *v7; // r15
  HRESULT (__stdcall *ParseDisplayName)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *); // rbx
  int v9; // ebp
  const struct _ITEMIDLIST_RELATIVE *v10; // rsi

  v7 = this;
  if ( a2 )
  {
    ParseDisplayName = a2->lpVtbl->ParseDisplayName;
    this = (CLibrariesFolderBase *)a2;
  }
  else
  {
    ParseDisplayName = *(HRESULT (__stdcall **)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *))(*(_QWORD *)this + 104LL);
  }
  v9 = ((__int64 (__fastcall *)(CLibrariesFolderBase *, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))ParseDisplayName)(
         this,
         a3,
         a4,
         a5,
         0LL,
         a6,
         a7);
  if ( v9 >= 0 )
  {
    if ( a6 )
    {
      if ( a7 )
      {
        v10 = *a6;
        if ( (unsigned int)ILIsChild(*a6) )
        {
          if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v7 + 168LL))(
                 v7,
                 0LL,
                 v10) )
          {
            *a7 &= 0xB7BFFFFD;
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
