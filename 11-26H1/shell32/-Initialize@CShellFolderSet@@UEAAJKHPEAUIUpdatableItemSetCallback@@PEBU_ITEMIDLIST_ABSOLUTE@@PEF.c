/*
 * XREFs of ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180029CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ @ 0x180029170 (-_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ.c)
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x18002983C (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800FD7F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 */

__int64 __fastcall CShellFolderSet::Initialize(
        CShellFolderSet *this,
        int a2,
        int a3,
        IUnknown *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const ITEMIDLIST *pidl,
        IUnknown *punk,
        __int64 a8)
{
  HRESULT v9; // ebx
  LPITEMIDLIST v11; // rax

  *((_DWORD *)this + 12) = a2;
  *((_QWORD *)this + 8) = a8;
  *((_DWORD *)this + 13) = a3;
  IUnknown_Set((IUnknown **)this + 5, a4);
  IUnknown_Set((IUnknown **)this + 7, punk);
  v9 = -2147418113;
  if ( !*((_QWORD *)this + 3) )
  {
    v9 = SHILClone(a5, (struct _ITEMIDLIST_RELATIVE **)this + 3);
    if ( v9 >= 0 )
    {
      if ( !pidl || (v11 = ILCloneFirst(pidl), *((_QWORD *)this + 4) = v11, v9 = v11 == 0LL ? 0x8007000E : 0, v11) )
      {
        v9 = CShellFolderSet::_EnsureSchedulerAndDPA((CShellFolderSet *)((char *)this - 16));
        if ( v9 >= 0 )
        {
          v9 = CShellFolderSet::_EnsureWorkerWindow((CShellFolderSet *)((char *)this - 16));
          if ( v9 >= 0 && (*((_BYTE *)this + 52) & 2) != 0 )
            CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
        }
      }
    }
  }
  return (unsigned int)v9;
}
