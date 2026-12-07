/*
 * XREFs of ?GetLiveMigrationBitplaneHeaderSize@DXGK_VIRTUAL_GPU_GPUP@@QEAAII@Z
 * Callers:
 *     ?LiveMigrationTransferDirtyContent@DXGK_VIRTUAL_GPU_GPUP@@UEAAJIW4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetLiveMigrationBitplaneHeaderSize(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned int a2)
{
  __int64 v3; // rbx

  if ( a2 == 1 )
  {
    return 4LL;
  }
  v3 = a2;
  WdLogSingleEntry1(2LL, a2);
  WdLogGlobalForLineNumber = 1165;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Unknown Live Migration Bitplane Header Version 0x%I64x",
    v3,
    0LL,
    0LL,
    0LL,
    0LL);
  return 0LL;
}
