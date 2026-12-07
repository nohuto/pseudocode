/*
 * XREFs of ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     HDXA_FindByCommand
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
  UINT v13; // edx
  UINT MenuItemID; // eax
  unsigned int v16; // edx
  struct _DSA *v17; // rcx
  __int64 v18; // [rsp+48h] [rbp-60h] BYREF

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
      v13 = *((_DWORD *)a4 + 2);
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
      {
        return v9;
      }
      MenuItemID = GetMenuItemID(a3, 0);
      v10 = 8;
      v12 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      v13 = MenuItemID;
      v11 = a3;
LABEL_14:
      v16 = v13 - *((_DWORD *)this + 41) - *((_DWORD *)this + 38);
      v17 = (struct _DSA *)*((_QWORD *)this + 23);
      v18 = 0LL;
      if ( (int)HDXA_FindByCommand(v17, v16, (__int64)&GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v18) < 0 )
      {
        v9 = 0;
        if ( v10 )
        {
          return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, HMENU, HMENU))(**((_QWORD **)this + 13) + 24LL))(
                   *((_QWORD *)this + 13),
                   *((_QWORD *)this + 17),
                   *((_QWORD *)this + 18),
                   *((_QWORD *)this + 14),
                   v10,
                   v11,
                   v12);
        }
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64 *))(*(_QWORD *)v18 + 56LL))(
               v18,
               a2,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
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
    v13 = GetMenuItemID(a4, 0);
    goto LABEL_14;
  }
  return v9;
}
