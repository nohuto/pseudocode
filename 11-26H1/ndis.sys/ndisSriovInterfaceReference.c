/*
 * XREFs of ?ndisSriovInterfaceReference@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 */

void __fastcall ndisSriovInterfaceReference(struct _NDIS_MINIPORT_BLOCK *a1)
{
  ndisReferenceMiniportNoCheck(a1, 0x44u);
}
