/*
 * XREFs of ?BuildDirtyBitplaneFromTransportBuffer@DXGK_DIRTY_BITPLANE@@QEAAJPEAE_KPEA_K@Z
 * Callers:
 *     ?LiveMigrationTransferDirtyContent@DXGK_VIRTUAL_GPU_GPUP@@UEAAJIW4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callees:
 *     memmove
 */

__int64 __fastcall DXGK_DIRTY_BITPLANE::BuildDirtyBitplaneFromTransportBuffer(
        RTL_BITMAP *this,
        unsigned __int8 *a2,
        size_t a3,
        unsigned __int64 *a4)
{
  size_t v8; // r8
  __int64 v9; // rbx
  PULONG Buffer; // rax
  int v11; // ecx

  if ( !HIDWORD(this[4].Buffer) )
  {
    RtlClearAllBits(this);
  }
  v8 = this[1].SizeOfBitMap - (HIDWORD(this[4].Buffer) >> 3);
  v9 = HIDWORD(this[4].Buffer) >> 3;
  Buffer = this->Buffer;
  if ( a3 < v8 )
  {
    v8 = a3;
  }
  *a4 = v8;
  memmove(&Buffer[v9], a2, v8);
  v11 = *(_DWORD *)a4;
  HIDWORD(this[4].Buffer) += 8 * *(_DWORD *)a4;
  if ( (unsigned int)(v11 + v9) < this[1].SizeOfBitMap )
  {
    return 261LL;
  }
  HIDWORD(this[4].Buffer) = 0;
  return 0LL;
}
