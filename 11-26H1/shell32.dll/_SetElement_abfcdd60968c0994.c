/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 * Callers:
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _SetElement(
        struct DirectUI::Element *Descendent,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  __int64 v7; // rdx

  v5 = -2147023728;
  if ( a2 )
  {
    v6 = StrToID((__int64)a2);
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)Descendent, v6);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString((__int64)Descendent, (__int64)a3);
    DirectUI::Element::SetAccName((__int64)Descendent, (__int64)a3);
    DirectUI::Element::SetAccRole((__int64)Descendent, 41LL);
    LOBYTE(v7) = 1;
    DirectUI::Element::SetAccessible((__int64)Descendent, v7);
    return 0;
  }
  return v5;
}
