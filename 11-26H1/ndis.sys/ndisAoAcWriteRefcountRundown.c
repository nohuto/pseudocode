/*
 * XREFs of ?ndisAoAcWriteRefcountRundown@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 * Callees:
 *     McTemplateK0jqx_EtwWriteTransfer
 *     McTemplateK0xq_EtwWriteTransfer
 *     McTemplateK0xqq_EtwWriteTransfer
 */

void __fastcall ndisAoAcWriteRefcountRundown(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_MINIPORT_AOAC *a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+28h] [rbp-10h]

  if ( (byte_140123043 & 4) != 0 )
  {
    LODWORD(v7) = a1->IfIndex;
    McTemplateK0jqx_EtwWriteTransfer(
      (__int64)a1,
      &NicActiveRefRundownBegin,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      v7,
      a1->NetLuid.Value);
  }
  v4 = 0;
  v5 = (_DWORD *)((char *)a2 + 468);
  do
  {
    v6 = (unsigned int)*v5;
    if ( (int)v6 > 0 && (byte_140123043 & 4) != 0 )
    {
      LODWORD(v8) = *v5;
      LODWORD(v7) = v4;
      McTemplateK0xqq_EtwWriteTransfer(v6, (__int64)a2, &a1->InterfaceGuid, a1->NetLuid.Value, v7, v8);
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 0x11 );
  if ( (byte_140123043 & 4) != 0 )
  {
    LODWORD(v7) = *((_DWORD *)a2 + 95);
    McTemplateK0xq_EtwWriteTransfer(v6, &NicActiveRefRundownEnd, &a1->InterfaceGuid, a1->NetLuid.Value, v7);
  }
}
