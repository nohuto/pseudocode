/*
 * XREFs of ?reset@?$unique_ptr@VNdisWdfIdle@@U?$KFreePoolNP@VNdisWdfIdle@@@@@wistd@@QEAAXPEAVNdisWdfIdle@@@Z
 * Callers:
 *     ??1_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??1NdisWdfIdle@@QEAA@XZ
 */

void __fastcall wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset(NdisWdfIdle **a1, NdisWdfIdle *a2)
{
  NdisWdfIdle *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    NdisWdfIdle::~NdisWdfIdle(v2);
    ExFreePoolWithTag(v2, 0);
  }
}
