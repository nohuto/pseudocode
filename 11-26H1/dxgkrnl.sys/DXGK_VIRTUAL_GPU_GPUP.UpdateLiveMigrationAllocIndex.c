/*
 * XREFs of ?UpdateLiveMigrationAllocIndex@DXGK_VIRTUAL_GPU_GPUP@@QEAAXXZ
 * Callers:
 *     ?LiveMigrationTransferDirtyContent@DXGK_VIRTUAL_GPU_GPUP@@UEAAJIW4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGK_VIRTUAL_GPU_GPUP::UpdateLiveMigrationAllocIndex(DXGK_VIRTUAL_GPU_GPUP *this)
{
  __int64 i; // rax
  __int64 v3; // rsi
  __int64 v4; // rdi

  for ( i = *((unsigned int *)this + 82); (unsigned int)i < *((_DWORD *)this + 42); *((_DWORD *)this + 82) = i )
  {
    v3 = *((_QWORD *)this + 23);
    v4 = 112 * i;
    if ( *(_DWORD *)(112 * i + v3 + 104)
      && RtlNumberOfSetBitsInRange(
           (PRTL_BITMAP)(v4 + v3 + 32),
           *(_DWORD *)(v4 + v3 + 108),
           *(_DWORD *)(v4 + v3 + 32) - *(_DWORD *)(v4 + v3 + 108)) )
    {
      break;
    }
    *(_DWORD *)(v4 + v3 + 108) = 0;
    i = (unsigned int)(*((_DWORD *)this + 82) + 1);
  }
}
