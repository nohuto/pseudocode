/*
 * XREFs of Menus::IsMenuInSubtree
 * Callers:
 *     Menus::ApplyMenuItemOperation
 *     Menus::IsMenuInSubtree
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::IsMenuInSubtree
 */

char __fastcall Menus::IsMenuInSubtree(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
    {
      return 0;
    }
    v5 = 0;
    if ( !v4 )
    {
      return 0;
    }
    while ( 1 )
    {
      v6 = *(_QWORD *)(112LL * v5 + v4 + 104);
      if ( v6 )
      {
        v7 = HMValidateHandleWithDescriptor(v6, 0x18u, 0x20007u);
        if ( v7 )
        {
          if ( (unsigned __int8)Menus::IsMenuInSubtree(v7, a2) )
          {
            break;
          }
        }
      }
      if ( ++v5 >= *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
      {
        return 0;
      }
    }
  }
  return 1;
}
