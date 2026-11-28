/*
 * XREFs of ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x180559410
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805732F0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int __fastcall OrderItem_Compare(const struct ORDERITEM *p1, const struct ORDERITEM *p2, LPARAM lParam)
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
          return OrderItem_CompareByPropList(p1, p2, (const struct ORDERINFO *)lParam);
        return result;
      }
      v4 = *((_DWORD *)p1 + 2);
      v5 = v4 < *((_DWORD *)p2 + 2);
      v6 = v4 == *((_DWORD *)p2 + 2);
    }
    else
    {
      if ( *(_QWORD *)p1 && *(_QWORD *)p2 )
        return (*(__int16 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(lParam + 8) + 56LL))(
                 *(_QWORD *)(lParam + 8),
                 *(_QWORD *)(lParam + 32),
                 *(_QWORD *)p1);
      v5 = *(_QWORD *)p1 < *(_QWORD *)p2;
      v6 = *(_QWORD *)p1 == *(_QWORD *)p2;
    }
    if ( v6 )
      return 0;
    else
      return v5 ? -1 : 1;
  }
  return result;
}
