/*
 * XREFs of ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801C2510
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18005F4D0 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x180235B4C (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::MapColumnToSCID(CMergedFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 v5; // rcx
  GUID *v6; // r8
  int Folder2; // ebx
  GUID *v8; // rax
  struct IShellFolder2 *v10; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a2) )
  {
    Folder2 = 0;
    v8 = (&off_1805F5628)[4 * (a2 - *(_DWORD *)(v5 + 104))];
    *v6 = *v8;
    v6[1].Data1 = v8[1].Data1;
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
