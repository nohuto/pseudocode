/*
 * XREFs of Menus::ApplyMenuItemOperation
 * Callers:
 *     Menus::InsertItem
 *     Menus::SetItem
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::CopyMenuItemString
 *     Menus::CreateMenu
 *     Menus::DestroyMenuTree
 *     Menus::FreeMenuItemResources
 *     Menus::IsMenuInSubtree
 */

char __fastcall Menus::ApplyMenuItemOperation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  char v12; // r14
  __int64 v13; // r15
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 Menu; // rax
  __int64 v17; // rbp
  unsigned __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a4 + 12);
  if ( (v4 & 0x110) != 0 )
  {
    *(_DWORD *)a3 ^= (*(_DWORD *)(a4 + 16) ^ *(_DWORD *)a3) & 0x36B64;
  }
  if ( (v4 & 1) != 0 )
  {
    *(_DWORD *)(a3 + 4) = *(_DWORD *)(a4 + 20) & 0x108B;
  }
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(a4 + 24);
  }
  if ( (v4 & 0x80u) != 0 )
  {
    *(_QWORD *)(a3 + 88) = *(_QWORD *)(a4 + 32);
  }
  if ( (v4 & 8) != 0 )
  {
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a4 + 40);
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(a4 + 48);
  }
  if ( (v4 & 0x20) != 0 )
  {
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(a4 + 56);
  }
  if ( (v4 & 0x40) != 0 )
  {
    v9 = *(_DWORD *)(a4 + 72);
    v10 = *(_QWORD *)(a4 + 64);
    v19 = 0LL;
    if ( !Menus::CopyMenuItemString(a1, v10, v9, &v19) )
    {
      return 0;
    }
    Menus::FreeMenuItemResources(a1, a3);
    if ( v19 && (v19 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      *(_QWORD *)(a3 + 32) = v19 - *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a3 + 40) = *(_DWORD *)(a4 + 72);
    }
    else
    {
      *(_QWORD *)(a3 + 32) = 0LL;
      *(_DWORD *)(a3 + 40) = 0;
    }
  }
  if ( (v4 & 4) == 0 )
  {
    return 1;
  }
  v11 = *(_QWORD *)(a4 + 80);
  v12 = 0;
  v13 = *(_QWORD *)(a3 + 104);
  v14 = 0LL;
  if ( v11 )
  {
    v15 = HMValidateHandleWithDescriptor(v11, 0x18u, 0x10u);
    v14 = v15;
    if ( v15 )
    {
      if ( v15 == a2 )
      {
        Menu = Menus::CreateMenu(1u);
        v11 = Menu;
        if ( !Menu )
        {
          return 0;
        }
        v14 = HMValidateHandleWithDescriptor(Menu, 0x18u, 0x10u);
        if ( !v14 )
        {
          return 0;
        }
        v12 = 1;
      }
      goto LABEL_26;
    }
    return 0;
  }
LABEL_26:
  if ( v13 != v11 )
  {
    v17 = 0LL;
    if ( v13 )
    {
      v17 = HMValidateHandleWithDescriptor(v13, 0x18u, 0x20u);
    }
    if ( v14 )
    {
      if ( Menus::IsMenuInSubtree(v14, a2) )
      {
        if ( v12 )
        {
          DestroyUMenuObject(v14);
        }
        return 0;
      }
      *(_DWORD *)(*(_QWORD *)(v14 + 40) + 40LL) |= 1u;
    }
    if ( v17 )
    {
      Menus::DestroyMenuTree(v17);
    }
  }
  *(_QWORD *)(a3 + 104) = v11;
  return 1;
}
