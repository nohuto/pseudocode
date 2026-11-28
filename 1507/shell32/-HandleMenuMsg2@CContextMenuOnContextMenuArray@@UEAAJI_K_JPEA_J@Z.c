/*
 * XREFs of ?HandleMenuMsg2@CContextMenuOnContextMenuArray@@UEAAJI_K_JPEA_J@Z @ 0x1804EB570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::HandleMenuMsg2(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  unsigned int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // r14
  UINT MenuItemID; // ebx
  UINT v14; // ebx
  __int64 v15; // rax
  UINT *i; // rcx
  __int64 v17; // r14
  __int64 v19; // rdi
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF

  v9 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
    case 0x2Cu:
      MenuItemID = *((_DWORD *)a4 + 2);
      goto LABEL_18;
    case 0x117u:
      MenuItemID = GetMenuItemID(a3, 0);
      goto LABEL_18;
    case 0x11Fu:
      MenuItemID = (unsigned __int16)a3;
      if ( (BYTE2(a3) & 0x10) != 0 )
      {
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.cbSize = 80;
        mii.fMask = 2;
        if ( !GetMenuItemInfoW(a4, MenuItemID, 1, &mii) )
          return v9;
        MenuItemID = mii.wID;
      }
LABEL_18:
      if ( MenuItemID < *((_DWORD *)this + 15) )
        return v9;
      v14 = MenuItemID - *((_DWORD *)this + 15);
      v15 = 0LL;
      if ( !*((_DWORD *)this + 14) )
        return v9;
      for ( i = (UINT *)((char *)this + 64); v14 > *i; ++i )
      {
        v15 = (unsigned int)(v15 + 1);
        if ( (unsigned int)v15 >= *((_DWORD *)this + 14) )
          return v9;
      }
      v17 = *((_QWORD *)this + v15 + 21);
      if ( v17 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64 *))(*(_QWORD *)v17 + 56LL))(
                               v17,
                               a2,
                               a3,
                               a4,
                               a5);
      }
      else
      {
        v19 = *((_QWORD *)this + v15 + 16);
        if ( !v19 || a5 )
          return v9;
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU))(*(_QWORD *)v19 + 48LL))(
                               v19,
                               a2,
                               a3,
                               a4);
      }
  }
  if ( a2 != 288 )
    return v9;
  if ( !a5 )
    return v9;
  v10 = 0LL;
  if ( !*((_DWORD *)this + 14) )
    return v9;
  while ( 1 )
  {
    v11 = *((_QWORD *)this + v10 + 21);
    if ( v11 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, HMENU, HMENU, __int64 *))(*(_QWORD *)v11 + 56LL))(
              v11,
              288LL,
              a3,
              a4,
              a5) )
        break;
    }
    v10 = (unsigned int)(v10 + 1);
    if ( (unsigned int)v10 >= *((_DWORD *)this + 14) )
      return v9;
  }
  return 0LL;
}
