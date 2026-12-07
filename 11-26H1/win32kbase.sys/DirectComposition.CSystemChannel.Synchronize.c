/*
 * XREFs of ?Synchronize@CSystemChannel@DirectComposition@@QEAAJPEAX_N@Z
 * Callers:
 *     ?Synchronize@CConnection@DirectComposition@@QEAAJPEAX_N@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 *     ?UseSpace@CBatchSharedMemoryPool@DirectComposition@@QEAAPEAX_K@Z
 */

__int64 __fastcall DirectComposition::CSystemChannel::Synchronize(
        DirectComposition::CSystemChannel *this,
        void *a2,
        char a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v9; // r11

  DirectComposition::CApplicationChannel::PreallocateNextBatch(this, 0);
  v6 = DirectComposition::CBatchSharedMemoryPool::UseSpace(
         *(DirectComposition::CBatchSharedMemoryPool **)(*((_QWORD *)this + 22) + 136LL),
         0x1CuLL);
  if ( !v6 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v8 + 152) += v9;
  LOBYTE(v7) = 1;
  *(_DWORD *)v6 = v9;
  *(_DWORD *)(v6 + 4) = 203;
  *(_QWORD *)(v6 + 12) = a2;
  *(_BYTE *)(v6 + 20) = a3;
  return DirectComposition::CApplicationChannel::Commit(this, 0LL, v7, 0, 0LL, 0LL, 0LL, 0);
}
