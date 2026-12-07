/*
 * XREFs of NtfsCorruptLogSkipRecord
 * Callers:
 *     NtfsCorruptLogCountRecords
 * Callees:
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsValidateCorruptLogRecordMinimal
 */

__int64 __fastcall NtfsCorruptLogSkipRecord(unsigned __int64 a1, __int64 a2, int *a3, __int64 a4, _QWORD *a5)
{
  _DWORD *Buffer; // rdi
  char v9; // r12
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  int v14; // ecx
  ULONG v15; // ebx
  signed int Status; // ebx
  unsigned int v17; // r8d
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+10h] BYREF

  v20 = a1;
  IoStatus = 0LL;
  Buffer = 0LL;
  v9 = a2 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 176LL);
  v20 = a4;
  v10 = *a3;
  v11 = a3[1];
  v12 = v10 * (((v11 + 1) >> 1) + 1);
  v13 = *(_QWORD *)(a2 + 32) - v10 * (v11 >> 1);
  v14 = a3[4];
  if ( v14 )
  {
    v15 = 44;
    if ( v14 != 2 )
    {
      v15 = 40;
    }
  }
  else
  {
    v15 = 40;
  }
  FileOffset.QuadPart = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v12 || (a4 & 0xFFFFFFFFFFFFuLL) >= v13 )
  {
    Status = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_25;
    }
    v17 = 4395317;
    goto LABEL_24;
  }
  Buffer = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 'lFtN');
  CcCopyReadEx(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v15, 1u, Buffer, &IoStatus, 0LL);
  if ( IoStatus.Status < 0 )
  {
    Status = IoStatus.Status;
    if ( NtfsStatusDebugFlags
      && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
      && IoStatus.Status < 0xFFFFFFED
      && IoStatus.Status != STATUS_CANT_WAIT
      && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
      && IoStatus.Status != STATUS_END_OF_FILE
      && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x431152u);
      Status = IoStatus.Status;
    }
    goto LABEL_25;
  }
  if ( !NtfsValidateCorruptLogRecordMinimal(v9, Buffer, a3[4], a4) )
  {
    Status = -1073739766;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_25;
    }
    v17 = 4395359;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, Status, v17);
    goto LABEL_25;
  }
  Status = NtfsDetermineCorruptLogRecordSegments(a2, (__int64)a3, a4, Buffer[1] - v15, 0LL, &v20);
  if ( Status >= 0 )
  {
    *a5 = v20;
  }
LABEL_25:
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  return (unsigned int)Status;
}
