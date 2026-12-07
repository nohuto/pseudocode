/*
 * XREFs of ?DestroyLiveMigrationState@DXGK_VIRTUAL_GPU_GPUP@@QEAAXXZ
 * Callers:
 *     ?DestroyVirtualGpuCoreState@DXGK_VIRTUAL_GPU_GPUP@@UEAAXXZ
 *     ?EndLiveMigration@DXGK_VIRTUAL_GPU_GPUP@@UEAAJI@Z
 * Callees:
 *     ?Destroy@DXGK_TRANSPORT_BUFFER@@QEAAXXZ
 */

void __fastcall DXGK_VIRTUAL_GPU_GPUP::DestroyLiveMigrationState(DXGK_VIRTUAL_GPU_GPUP *this)
{
  __int64 i; // rdi

  for ( i = 0LL; i != 2; ++i )
  {
    if ( *((_BYTE *)this + 48 * i + 272) )
    {
      DXGK_TRANSPORT_BUFFER::Destroy((DXGK_VIRTUAL_GPU_GPUP *)((char *)this + 48 * i + 232));
    }
  }
  *((_DWORD *)this + 82) = 0;
  *((_WORD *)this + 166) = 0;
  *((_BYTE *)this + 334) = 0;
  *((_BYTE *)this + 352) = 0;
}
