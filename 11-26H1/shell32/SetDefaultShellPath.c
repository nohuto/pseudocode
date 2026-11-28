/*
 * XREFs of SetDefaultShellPath @ 0x1801D7954
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180465C30 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18046CA60 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     CreateItemFromUserInput @ 0x180539280 (CreateItemFromUserInput.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetDefaultShellPath(__int64 a1)
{
  unsigned int i; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &c_idlDesktop);
  for ( i = 0; i < 3; ++i )
  {
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, dword_180652FD0[i], &ppidl) >= 0 && ppidl )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
      ILFree(ppidl);
    }
  }
  return 0LL;
}
