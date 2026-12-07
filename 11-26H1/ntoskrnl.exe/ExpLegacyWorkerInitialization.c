/*
 * XREFs of ExpLegacyWorkerInitialization
 * Callers:
 *     ExpWorkerInitialization
 * Callees:
 *     KeIsNodeInitialized
 */

__int64 ExpLegacyWorkerInitialization()
{
  int v0; // ecx
  int v1; // edx
  int v2; // eax
  __int64 v3; // rdx
  int v4; // r8d
  ULONG_PTR v5; // rax
  __int64 v6; // rdx
  int v7; // r8d
  __int64 result; // rax

  v0 = ExpAdditionalCriticalWorkerThreads;
  if ( (unsigned int)ExpAdditionalCriticalWorkerThreads > 0x64 )
  {
    v0 = 100;
    ExpAdditionalCriticalWorkerThreads = 100;
  }
  v1 = ExpAdditionalDelayedWorkerThreads;
  if ( (unsigned int)ExpAdditionalDelayedWorkerThreads > 0x64 )
  {
    v1 = 100;
    ExpAdditionalDelayedWorkerThreads = 100;
  }
  v2 = 5;
  if ( (_BYTE)dword_140FC022C )
  {
    v2 = 10;
  }
  ExCriticalWorkerThreads = v0 + v2;
  ExDelayedWorkerThreads = v1 + 7;
  v3 = 8 * ExpMaxSubQueueCount * (unsigned int)*(unsigned __int16 *)(KeNodeBlock[0] & -(__int64)KeIsNodeInitialized(0));
  v5 = (unsigned int)(v4 - 10);
  if ( (*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PspSystemPartition + 2) + 8LL) + 8 * v3) & 1) == 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PspSystemPartition + 2) + 8LL) + 8 * v3);
  }
  ExWorkerQueue = v5;
  v6 = ExpMaxSubQueueCount
     * (8 * (unsigned int)*(unsigned __int16 *)(KeNodeBlock[0] & -(__int64)KeIsNodeInitialized(0)) + 1);
  result = (unsigned int)(v7 - 10);
  if ( (*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PspSystemPartition + 2) + 8LL) + 8 * v6) & 1) == 0 )
  {
    result = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PspSystemPartition + 2) + 8LL) + 8 * v6);
  }
  IoWorkerQueue = result;
  return result;
}
