/*
 * XREFs of ?AddDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x18045AB80
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::AddDiscretionaryShareItem(
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *a2)
{
  HDPA *v2; // rcx
  int appended; // edi
  HDPA v5; // rax

  v2 = (HDPA *)((char *)this + 80);
  appended = -2147467260;
  v5 = *v2;
  if ( *v2 )
    LODWORD(v5) = *(_DWORD *)v5;
  if ( (int)v5 < 24 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, a2);
    if ( appended >= 0 )
      (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)appended;
}
