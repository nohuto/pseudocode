/*
 * XREFs of ?HandleMenuMsg2@CContextMenuOnContextMenuArray@@UEAAJI_K_JPEA_J@Z @ 0x180537A70
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::HandleMenuMsg2(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  __int64 i; // rbx
  __int64 v10; // rcx
  __int64 result; // rax
  UINT MenuItemID; // ebx
  UINT v13; // ebx
  __int64 j; // rdx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF

  switch ( a2 )
  {
    case 0x2Bu:
    case 0x2Cu:
      MenuItemID = *((_DWORD *)a4 + 2);
      break;
    case 0x117u:
      MenuItemID = GetMenuItemID(a3, 0);
      break;
    case 0x11Fu:
      MenuItemID = (unsigned __int16)a3;
      if ( (BYTE2(a3) & 0x10) != 0 )
      {
        memset_0(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 2;
        if ( !GetMenuItemInfoW(a4, (unsigned __int16)a3, 1, &mii) )
          return 2147500037LL;
        MenuItemID = mii.wID;
      }
      break;
    default:
      if ( a2 == 288 && a5 )
      {
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 14); i = (unsigned int)(i + 1) )
        {
          v10 = *((_QWORD *)this + i + 21);
          if ( v10
            && !(*(unsigned int (__fastcall **)(__int64, __int64, HMENU, HMENU, __int64 *))(*(_QWORD *)v10 + 56LL))(
                  v10,
                  288LL,
                  a3,
                  a4,
                  a5) )
          {
            return 0LL;
          }
        }
      }
      return 2147500037LL;
  }
  result = 2147500037LL;
  if ( MenuItemID >= *((_DWORD *)this + 15) )
  {
    v13 = MenuItemID - *((_DWORD *)this + 15);
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 14); j = (unsigned int)(j + 1) )
    {
      if ( v13 <= *((_DWORD *)this + j + 16) )
      {
        if ( *((_QWORD *)this + j + 21) )
        {
          _mm_lfence();
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU, HMENU, __int64 *))(**((_QWORD **)this + j + 21) + 56LL))(
                   *((_QWORD *)this + j + 21),
                   a2,
                   a3,
                   a4,
                   a5);
        }
        else if ( *((_QWORD *)this + j + 16) && !a5 )
        {
          _mm_lfence();
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU, HMENU))(**((_QWORD **)this + j + 16) + 48LL))(
                   *((_QWORD *)this + j + 16),
                   a2,
                   a3,
                   a4);
        }
        return result;
      }
    }
  }
  return result;
}
