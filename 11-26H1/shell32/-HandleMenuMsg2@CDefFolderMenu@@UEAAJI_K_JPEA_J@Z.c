/*
 * XREFs of ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x1802DFE50
 * Callers:
 *     ?HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z @ 0x1802E0100 (-HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     HDXA_FindByCommand @ 0x1802E65A0 (HDXA_FindByCommand.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::HandleMenuMsg2(
        CDefFolderMenu *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  unsigned int v9; // ebp
  int v10; // edi
  HMENU v11; // r14
  HMENU v12; // r15

  v9 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
      v10 = 7;
      goto LABEL_13;
    case 0x2Cu:
      v10 = 6;
LABEL_13:
      v12 = a4;
      v11 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
        return v9;
      GetMenuItemID(a3, 0);
      v10 = 8;
      v12 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      v11 = a3;
LABEL_14:
      if ( (int)HDXA_FindByCommand(*((HDSA *)this + 23)) < 0 )
      {
        v9 = 0;
        if ( v10 )
          return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, HMENU, HMENU))(**((_QWORD **)this + 13) + 24LL))(
                   *((_QWORD *)this + 13),
                   *((_QWORD *)this + 17),
                   *((_QWORD *)this + 18),
                   *((_QWORD *)this + 14),
                   v10,
                   v11,
                   v12);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU, HMENU, __int64 *))(MEMORY[0] + 56LL))(
               0LL,
               a2,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
      return v9;
    case 0x11Fu:
      return 0LL;
  }
  if ( a2 == 288 && a4 )
  {
    v10 = 0;
    v11 = 0LL;
    v12 = 0LL;
    GetMenuItemID(a4, 0);
    goto LABEL_14;
  }
  return v9;
}
