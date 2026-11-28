/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805384C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18003869C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180185620 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z @ 0x18053826C (-IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z.c)
 *     ?IsValidCommandItem@@YA_NAEBUtagMENUITEMINFOW@@I@Z @ 0x180538334 (-IsValidCommandItem@@YA_NAEBUtagMENUITEMINFOW@@I@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::QueryContextMenu(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU v7; // rbx
  unsigned int v9; // r14d
  int v10; // r15d
  int MenuItemCount; // r13d
  signed int i; // esi
  unsigned int v13; // ebx
  __int64 j; // rax
  __int64 v15; // r14
  struct _DSA *v16; // rcx
  unsigned int k; // ebx
  int *v18; // rsi
  int v19; // esi
  __int64 v20; // r15
  int *v21; // rcx
  int v22; // r14d
  int m; // r14d
  const WCHAR *v24; // rax
  int ContextMenu; // [rsp+30h] [rbp-D0h]
  const WCHAR *ItemPtr; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  UINT pitem; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v31[86]; // [rsp+A4h] [rbp-5Ch] BYREF

  v7 = a2;
  ContextMenu = CContextMenuOnContextMenuArray::QueryContextMenu(this, a2, a3, a4, a5, a6);
  v9 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    v10 = 0;
    MenuItemCount = GetMenuItemCount(v7);
    for ( i = 0; i < MenuItemCount; ++i )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 18;
      if ( GetMenuItemInfoW(v7, i, 1024, &mii) && IsValidCommandItem(&mii, a4) && !IsDefViewPlaceholder(v7, i) )
      {
        v13 = mii.wID - a4;
        for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 14); j = (unsigned int)(j + 1) )
        {
          v15 = (unsigned int)j;
          if ( v13 <= *((_DWORD *)this + j + 16) )
          {
            if ( (_DWORD)j )
              v13 = v13 - *((_DWORD *)this + (unsigned int)(j - 1) + 16) - 1;
            memset_0(&pitem, 0, 0xA4uLL);
            if ( (int)ContextMenu_GetCommandStringVerb(*((struct IContextMenu **)this + v15 + 11), v13, v31, 80) >= 0 )
            {
              v16 = (struct _DSA *)*((_QWORD *)this + v15 + 27);
              pitem = mii.wID;
              v10 = 0;
              if ( DSA_InsertItem(v16, 0x7FFFFFFF, &pitem) == -1 )
                v10 = -2147024882;
            }
            break;
          }
        }
        v7 = a2;
      }
      if ( v10 < 0 )
        return (unsigned int)ContextMenu;
    }
    for ( k = 1; k < *((_DWORD *)this + 14); ++k )
    {
      v18 = (int *)*((_QWORD *)this + k + 27);
      if ( v18 )
      {
        v19 = *v18;
        while ( --v19 >= 0 )
        {
          v20 = 0LL;
          ItemPtr = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + k + 27), v19);
LABEL_23:
          if ( (unsigned int)v20 < k )
          {
            v21 = (int *)*((_QWORD *)this + v20 + 27);
            if ( v21 )
              v22 = *v21;
            else
              v22 = 0;
            for ( m = v22 - 1; ; --m )
            {
              if ( m < 0 )
              {
                v20 = (unsigned int)(v20 + 1);
                goto LABEL_23;
              }
              v24 = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + v20 + 27), m);
              if ( !StrCmpICW(ItemPtr + 2, v24 + 2) )
                break;
            }
            RemoveMenu(a2, *(_DWORD *)ItemPtr, 0);
          }
        }
      }
    }
    return (unsigned int)ContextMenu;
  }
  return v9;
}
