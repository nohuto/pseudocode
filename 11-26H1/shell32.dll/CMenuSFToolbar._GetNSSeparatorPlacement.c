/*
 * XREFs of ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ
 * Callers:
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 * Callees:
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CMenuSFToolbar::_GetNSSeparatorPlacement(CMenuSFToolbar *this)
{
  int *v1; // rax
  int v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rbx
  BOOL IsAboveNSSeparator; // eax
  int v8; // ecx

  v1 = (int *)*((_QWORD *)this + 35);
  if ( !v1 )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = *v1;
  v5 = 0;
  if ( *v1 > 0 )
  {
    do
    {
      v6 = (int)(v4 + v5) / 2;
      IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(
                             this,
                             **(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * v6));
      v8 = v6 + 1;
      if ( !IsAboveNSSeparator )
      {
        v8 = v5;
        v4 = (int)(v4 + v5) / 2;
      }
      v5 = v8;
    }
    while ( v8 < v4 );
  }
  return v5;
}
