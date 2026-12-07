/*
 * XREFs of ?OrderItem_Compare@@YAHPEAX0_J@Z
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 * Callees:
 *     ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned int __fastcall OrderItem_Compare(LPCITEMIDLIST *p1, LPCITEMIDLIST *p2, LPARAM lParam)
{
  unsigned int result; // eax
  unsigned int v4; // eax
  bool v5; // cf
  bool v6; // zf

  result = 0;
  if ( lParam )
  {
    if ( *(_DWORD *)lParam )
    {
      if ( *(_DWORD *)lParam != 1 )
      {
        if ( *(_DWORD *)lParam == 3 )
        {
          return OrderItem_CompareByPropList(p1, p2, (const struct ORDERINFO *)lParam);
        }
        return result;
      }
      v4 = *((_DWORD *)p1 + 2);
      v5 = v4 < *((_DWORD *)p2 + 2);
      v6 = v4 == *((_DWORD *)p2 + 2);
    }
    else
    {
      if ( *p1 && *p2 )
      {
        return (*(__int16 (__fastcall **)(_QWORD, _QWORD, LPCITEMIDLIST))(**(_QWORD **)(lParam + 8) + 56LL))(
                 *(_QWORD *)(lParam + 8),
                 *(_QWORD *)(lParam + 32),
                 *p1);
      }
      v5 = *p1 < *p2;
      v6 = *p1 == *p2;
    }
    if ( v6 )
    {
      return 0;
    }
    else
    {
      return v5 ? -1 : 1;
    }
  }
  return result;
}
