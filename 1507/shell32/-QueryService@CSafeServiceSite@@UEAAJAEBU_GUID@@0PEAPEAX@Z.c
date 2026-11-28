/*
 * XREFs of ?QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C1AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180070E60 (-QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CSafeServiceSite::QueryService(
        CSafeServiceSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rbx
  int (__fastcall *v5)(CDefFolderMenu *, const struct _GUID *, const struct _GUID *, void **); // rsi

  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *(int (__fastcall **)(CDefFolderMenu *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CDefFolderMenu::QueryService )
      return CDefFolderMenu::QueryService(*((CDefFolderMenu **)this + 4), a2, a3, a4);
    else
      return v5(*((CDefFolderMenu **)this + 4), a2, a3, a4);
  }
  else
  {
    *a4 = 0LL;
    return -2147467262;
  }
}
