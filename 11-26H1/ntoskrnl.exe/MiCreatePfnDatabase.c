/*
 * XREFs of MiCreatePfnDatabase
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiCreatePartitionOffsets
 *     MiInitializeNumaGraph
 *     MiInitializePartition
 *     MiInitializePartitions
 *     MiQueryHardwareCacheInformation
 *     MxCreateSparsePfnDatabase
 */

__int64 __fastcall MiCreatePfnDatabase(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9

  MiQueryHardwareCacheInformation();
  qword_140E2DB44 = 0x10000000100LL;
  dword_140E2DB4C = 256;
  v2 = 256;
  if ( dword_140E2DB40[0] <= 0x100u )
  {
    v2 = dword_140E2DB40[0];
    if ( dword_140E2DB40[0] < 0x20u )
    {
      v2 = 32;
    }
  }
  dword_140E2DB40[0] = v2;
  v3 = qword_140E2DB60 + 1;
  if ( qword_140E34B70 == qword_140E2DB60 + 1 )
  {
    v3 = qword_140E2DB60 + 2049;
  }
  v4 = 48 * v3;
  qword_140E2DA78 = 48 * v3;
  qword_140E2DA50 = 48 * v3 + 384LL * (unsigned __int16)KeNumberNodes;
  qword_140E34D98 = ((qword_140E2DA50 | 7) + 4LL * (unsigned __int16)KeNumberNodes * (unsigned __int16)KeNumberNodes) & 0xFFFFFFFFFFFFFFF8uLL;
  v5 = (qword_140E34D98 + 360LL * (unsigned __int16)KeNumberNodes + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  qword_140E2EF98 = v5;
  qword_140E2EFA0 = MiCreatePartitionOffsets(0LL, 0LL);
  v6 = qword_140E2EFA0 + v5;
  v7 = (qword_140E2EFA0 + v5) / 0x30;
  v8 = v7 + 1;
  if ( qword_140E2EFA0 + v5 == 48 * v7 )
  {
    v8 = (qword_140E2EFA0 + v5) / 0x30;
  }
  if ( v8 + 2048 <= 0xFFFFFFFFFELL )
  {
    qword_140E34B70 = v8;
    v6 = 48 * v8 + 98304;
  }
  v9 = (v6 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  qword_140E2DAC0 = v9 >> 12;
  qword_140E2DAC8 = (v9 - v4) >> 12;
  MmPfnDatabase = 0xFFFFDE0000000000uLL;
  qword_140E2DAD0 = v9 - 0x220000000000LL;
  qword_140E2DA78 -= 0x220000000000LL;
  qword_140E2DA50 -= 0x220000000000LL;
  qword_140E34D98 -= 0x220000000000LL;
  qword_140E2EF98 -= 0x220000000000LL;
  MiCreatePartitionOffsets(&MiSystemPartition, qword_140E2EF98);
  MxCreateSparsePfnDatabase(a1);
  MiInitializePartitions(0, v10, v11, v12);
  MiInitializePartition(&MiSystemPartition, 0);
  return MiInitializeNumaGraph(a1);
}
