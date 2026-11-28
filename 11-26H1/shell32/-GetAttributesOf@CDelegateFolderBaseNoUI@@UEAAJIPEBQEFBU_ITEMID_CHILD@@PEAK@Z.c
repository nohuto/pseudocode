/*
 * XREFs of ?GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18053EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180151F4C (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetAttributesOf(
        CDelegateFolderBaseNoUI *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  _DWORD *v4; // r9
  int v5; // r10d
  int v6; // r11d

  if ( (unsigned int)IsSelf(a2, a3) )
  {
    v5 &= 0x20000004u;
  }
  else
  {
    for ( ; v6; --v6 )
      v5 &= *v4 & 0x20000004;
  }
  *v4 = v5;
  return 0LL;
}
