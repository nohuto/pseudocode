/*
 * XREFs of ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMergedFolder::MapColumnToSCID(CMergedFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int Folder2; // ebx
  __int128 *v8; // rax
  struct IShellFolder2 *v10; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a2) )
  {
    Folder2 = 0;
    v8 = (&off_1805F5628)[4 * (a2 - *(_DWORD *)(v5 + 104))];
    *(_OWORD *)v6 = *v8;
    *(_DWORD *)(v6 + 16) = *((_DWORD *)v8 + 4);
  }
  else
  {
    v10 = 0LL;
    Folder2 = CMergedFolder::_GetFolder2((struct _DPA **)v5, 0LL, 0LL, &v10);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, struct _tagpropertykey *))v10->lpVtbl->MapColumnToSCID)(
                  v10,
                  a2,
                  a3);
      ((void (__fastcall *)(struct IShellFolder2 *))v10->lpVtbl->Release)(v10);
    }
  }
  return (unsigned int)Folder2;
}
