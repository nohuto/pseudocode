/*
 * XREFs of ?DisconnectVM@DXGK_VIRTUAL_GPU_GPUP@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 */

void __fastcall DXGK_VIRTUAL_GPU_GPUP::DisconnectVM(DXGK_VIRTUAL_GPU_GPUP *this)
{
  DXGPROCESS *v2; // rcx

  v2 = (DXGPROCESS *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    DXGPROCESS::ReleaseReference(v2);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
}
