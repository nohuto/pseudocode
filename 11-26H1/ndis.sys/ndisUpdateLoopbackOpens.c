/*
 * XREFs of ?ndisUpdateLoopbackOpens@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMFinishClose@@_Y2PAGENPNP@@AXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisPostSetOpenPacketFilter@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisSetOpenPacketFilter@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetRestorePacketFilter@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisUpdateLoopbackOpens(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_OPEN_BLOCK *OpenQueue; // rax
  unsigned __int8 i; // r8
  unsigned int PacketFilters; // edx

  OpenQueue = a1->OpenQueue;
  for ( i = 0; OpenQueue; OpenQueue = OpenQueue->MiniportNextOpen )
  {
    PacketFilters = OpenQueue->PacketFilters;
    if ( (PacketFilters & 0x80u) != 0 || (PacketFilters & 0x20) != 0 && (PacketFilters & 0x10000) == 0 )
    {
      ++i;
    }
  }
  a1->LoopbackOpens = i;
}
