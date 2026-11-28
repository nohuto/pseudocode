/*
 * XREFs of ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x180511870
 * Callers:
 *     ?DPA_OrderItemCompare@@YAHPEAUORDERITEM@@0_J@Z @ 0x180436400 (-DPA_OrderItemCompare@@YAHPEAUORDERITEM@@0_J@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18053E950 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z @ 0x180511928 (-OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z.c)
 */

__int64 __fastcall OrderItem_Compare(const struct ORDERITEM *p1, const struct ORDERITEM *p2, LPARAM lParam)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  bool v5; // cf
  bool v6; // zf
  unsigned __int64 v7; // rbp

  v3 = 0;
  if ( !lParam )
    return v3;
  if ( *(_DWORD *)lParam )
  {
    if ( *(_DWORD *)lParam != 1 )
    {
      if ( *(_DWORD *)lParam == 3 )
        return (unsigned int)OrderItem_CompareByPropList(p1, p2, (const struct ORDERINFO *)lParam);
      return v3;
    }
    v4 = *((_DWORD *)p2 + 2);
    v5 = *((_DWORD *)p1 + 2) < v4;
    v6 = *((_DWORD *)p1 + 2) == v4;
  }
  else
  {
    v7 = *(_QWORD *)p1;
    if ( *(_QWORD *)p1 && *(_QWORD *)p2 )
      return (unsigned int)(*(__int16 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(lParam + 8) + 56LL))(
                             *(_QWORD *)(lParam + 8),
                             *(_QWORD *)(lParam + 32),
                             *(_QWORD *)p1,
                             *(_QWORD *)p2);
    v5 = v7 < *(_QWORD *)p2;
    v6 = v7 == *(_QWORD *)p2;
  }
  if ( !v6 )
    return v5 ? -1 : 1;
  return v3;
}
