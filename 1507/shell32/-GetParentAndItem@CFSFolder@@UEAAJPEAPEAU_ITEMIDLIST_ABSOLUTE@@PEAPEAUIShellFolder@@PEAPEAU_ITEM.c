/*
 * XREFs of ?GetParentAndItem@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C8910
 * Callers:
 *     <none>
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolder::GetParentAndItem(
        CFSFolder *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        LPITEMIDLIST *a4)
{
  int v7; // esi
  const ITEMIDLIST *v8; // rcx
  const ITEMIDLIST *ID; // rax

  v7 = -2147467263;
  if ( !a2 )
  {
    if ( a3 )
    {
      if ( a4 )
      {
        if ( *((_QWORD *)this + 61) )
        {
          v8 = (const ITEMIDLIST *)*((_QWORD *)this + 36);
          if ( v8 )
          {
            if ( v8->mkid.cb )
            {
              ID = ILFindLastID(v8);
              v7 = SHILCloneFirst(ID, a4);
              if ( v7 >= 0 )
              {
                *a3 = (struct IShellFolder *)*((_QWORD *)this + 61);
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 61) + 8LL))(*((_QWORD *)this + 61));
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
