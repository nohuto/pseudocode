/*
 * XREFs of Menus::DestroyMenuTree
 * Callers:
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     _DestroyUMenu
 *     Menus::ApplyMenuItemOperation
 *     Menus::DeleteItem
 *     Menus::DestroyMenuTree
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::DestroyMenuTree
 */

bool __fastcall Menus::DestroyMenuTree(__int64 a1)
{
  __int64 v3; // rsi
  unsigned int i; // edi
  __int64 v5; // rcx
  __int64 v6; // rax

  if ( !a1 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL); ++i )
    {
      v5 = *(_QWORD *)(112LL * i + v3 + 104);
      if ( v5 )
      {
        v6 = HMValidateHandleWithDescriptor(v5, 0x18u, 0x20u);
        if ( v6 )
        {
          Menus::DestroyMenuTree(v6);
        }
      }
    }
  }
  return (unsigned int)DestroyUMenuObject(a1) != 0;
}
