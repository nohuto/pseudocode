/*
 * XREFs of TxfSaveUsnJournalEntryForCommit @ 0x140254E48
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 * Callees:
 *     TxfWriteTxfUsnLogRecord @ 0x140036DF0 (TxfWriteTxfUsnLogRecord.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall TxfSaveUsnJournalEntryForCommit(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  int v5; // ecx
  __int64 v6; // rdx
  __int64 result; // rax
  POOL_TYPE v8; // ecx
  PVOID PoolWithTag; // rbx
  __int16 v10; // ax

  v3 = *(_QWORD *)(a2[41] + 24LL);
  v4 = (unsigned __int16)(*(_WORD *)(a2[37] + 208LL) + 8);
  v5 = *(unsigned __int16 *)(v3 + 412);
  if ( *(unsigned __int16 *)(v3 + 408) - v5 < v4 && (unsigned int)(v4 + v5) > 0x800 )
    TxfWriteTxfUsnLogRecord(v3, 1);
  v6 = *(unsigned __int16 *)(v3 + 408);
  if ( *(unsigned __int16 *)(v3 + 408) - *(unsigned __int16 *)(v3 + 412) < v4 )
  {
    v8 = PoolType | 0x10;
    if ( (_WORD)v6 )
    {
      PoolWithTag = ExAllocatePoolWithTag(v8, 2 * v6, 0x5546744Eu);
      memmove(PoolWithTag, *(const void **)(v3 + 400), *(unsigned __int16 *)(v3 + 412));
      ExFreePoolWithTag(*(PVOID *)(v3 + 400), 0);
      v10 = *(_WORD *)(v3 + 408);
      *(_QWORD *)(v3 + 400) = PoolWithTag;
      *(_WORD *)(v3 + 408) = 2 * v10;
    }
    else
    {
      *(_QWORD *)(v3 + 400) = ExAllocatePoolWithTag(v8, 0x400uLL, 0x5546744Eu);
      *(_WORD *)(v3 + 408) = 1024;
    }
  }
  *(_QWORD *)(*(unsigned __int16 *)(v3 + 412) + *(_QWORD *)(v3 + 400)) = a2[39];
  *(_WORD *)(v3 + 412) += 8;
  memmove(
    (void *)(*(_QWORD *)(v3 + 400) + *(unsigned __int16 *)(v3 + 412)),
    (const void *)(a2[37] + 208LL),
    *(unsigned int *)(a2[37] + 208LL));
  *(_WORD *)(v3 + 412) += *(_WORD *)(a2[37] + 208LL);
  result = a2[37];
  if ( *(int *)(result + 248) < 0 )
  {
    result = a2[41];
    *(_DWORD *)(result + 148) = 0;
  }
  return result;
}
