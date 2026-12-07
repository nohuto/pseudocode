/*
 * XREFs of ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 * Callers:
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 *     ?UseSpace@CBatchSharedMemoryPool@DirectComposition@@QEAAPEAX_K@Z
 */

__int64 __fastcall DirectComposition::CSystemChannel::BoostCompositorClock(
        DirectComposition::CSystemChannel *this,
        char a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // r11

  DirectComposition::CApplicationChannel::PreallocateNextBatch(this, 0);
  v4 = DirectComposition::CBatchSharedMemoryPool::UseSpace(
         *(DirectComposition::CBatchSharedMemoryPool **)(*((_QWORD *)this + 22) + 136LL),
         0xCuLL);
  if ( !v4 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v6 + 152) += v7;
  LOBYTE(v5) = 1;
  *(_DWORD *)v4 = v7;
  *(_DWORD *)(v4 + 4) = 185;
  *(_BYTE *)(v4 + 8) = a2;
  return DirectComposition::CApplicationChannel::Commit(this, 0LL, v5, 0, 0LL, 0LL, 0LL, 0);
}
