/*
 * XREFs of ?_OnGetDetailsEx@CLibrariesFolderBase@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180466EB0
 * Callers:
 *     ?GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180391310 (-GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIAN.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetDetailsEx(
        CLibrariesFolderBase *this,
        struct IShellFolder2 *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _tagpropertykey *a4,
        struct tagVARIANT *a5)
{
  unsigned int v8; // r9d

  if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD, const struct _ITEMID_CHILD *))(*(_QWORD *)this + 168LL))(
         this,
         0LL,
         a3)
    && (unsigned int)operator==((__int64)&PKEY_ItemSearchLocationHeaderType, (__int64)a4) )
  {
    a5->vt = v8 + 19;
    a5->lVal = 1;
  }
  else
  {
    return (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)this + 160LL))(
             this,
             a3,
             a4,
             a5);
  }
  return v8;
}
