/*
 * XREFs of ?ndisEnableRsc@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisUpdateMinimumStackVersion@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisEnableRsc(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_MINIPORT_OFFLOAD *Offload; // rax

  Offload = a1->Offload;
  if ( Offload )
  {
    Offload->RSCDisallowed = 0;
  }
}
