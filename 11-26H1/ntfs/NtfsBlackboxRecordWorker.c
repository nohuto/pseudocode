/*
 * XREFs of NtfsBlackboxRecordWorker @ 0x14026BF70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeBlackboxCreateRecordRequest @ 0x1400BB738 (NtfsFreeBlackboxCreateRecordRequest.c)
 *     NtfsPutBlackboxRecord @ 0x14026C060 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x14026C238 (NtfsRemoveBlackboxRecord.c)
 */

void NtfsBlackboxRecordWorker()
{
  _QWORD *v0; // rbx
  __int64 v1; // rax

  while ( 1 )
  {
    ExAcquireFastMutex(&FastMutex);
    v0 = P;
    if ( P == &P )
      break;
    v1 = *(_QWORD *)P;
    if ( *((PVOID **)P + 1) != &P || *(PVOID *)(v1 + 8) != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    *(_QWORD *)(v1 + 8) = &P;
    ExReleaseFastMutex(&FastMutex);
    if ( *((_DWORD *)v0 + 5) )
    {
      NtfsPutBlackboxRecord(v0);
      NtfsFreeBlackboxCreateRecordRequest(v0);
    }
    else
    {
      NtfsRemoveBlackboxRecord(v0);
      ExFreePoolWithTag(v0, 0);
    }
  }
  dword_140099DD0 = 0;
  ExReleaseFastMutex(&FastMutex);
}
