/*
 * XREFs of NtfsCorruptLogReadRecord
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsCorruptLogPeekRecord
 * Callees:
 *     _local_unwind_0
 *     memset
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsProcessCorruptLogRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsValidateCorruptLogChecksumSplit
 *     NtfsValidateCorruptLogRecordMinimal
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        PUCHAR a5,
        size_t Size,
        unsigned int *a7,
        __int64 *a8)
{
  _DWORD *Buffer; // rdi
  char v12; // r14
  int v13; // ecx
  unsigned int v14; // edx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  int v17; // ecx
  ULONG v18; // ebx
  unsigned __int32 Status; // ebx
  unsigned int v20; // r8d
  unsigned int v21; // esi
  unsigned __int64 v22; // rcx
  size_t v23; // r13
  __int64 v24; // rax
  PUCHAR v25; // r14
  __int64 v26; // rbx
  signed int v27; // eax
  LARGE_INTEGER v28; // rcx
  signed int v30; // eax
  int v31; // eax
  int v32; // r9d
  __int64 v33; // [rsp+0h] [rbp-98h] BYREF
  _DWORD *v34; // [rsp+40h] [rbp-58h]
  __int64 *v35; // [rsp+48h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+8h] BYREF
  int v38; // [rsp+A4h] [rbp+Ch]
  __int64 v39; // [rsp+A8h] [rbp+10h]
  __int64 v40; // [rsp+B0h] [rbp+18h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp+20h] BYREF

  v39 = a2;
  v38 = HIDWORD(a1);
  v35 = &v33;
  IoStatus = 0LL;
  Length = 0;
  Buffer = 0LL;
  v34 = 0LL;
  v12 = a2 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 176LL);
  v40 = a4;
  v13 = *a3;
  v14 = a3[1];
  v15 = *a3 * (((v14 + 1) >> 1) + 1);
  v16 = *(_QWORD *)(a2 + 32) - v13 * (v14 >> 1);
  v17 = a3[4];
  if ( v17 )
  {
    v18 = 44;
    if ( v17 != 2 )
    {
      v18 = 40;
    }
  }
  else
  {
    v18 = 40;
  }
  FileOffset.QuadPart = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v15 || (a4 & 0xFFFFFFFFFFFFuLL) >= v16 )
  {
    Status = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4395036;
      goto LABEL_54;
    }
    goto LABEL_55;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    Status = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4395047;
LABEL_54:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v20);
      goto LABEL_55;
    }
    goto LABEL_55;
  }
  Buffer = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18, 'lFtN');
  v34 = Buffer;
  CcCopyReadEx(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v18, 1u, Buffer, &IoStatus, 0LL);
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
      NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x431044u);
      Status = IoStatus.Status;
    }
    goto LABEL_55;
  }
  if ( !NtfsValidateCorruptLogRecordMinimal(v12, Buffer, a3[4], a4) )
  {
    Status = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4395089;
      goto LABEL_54;
    }
LABEL_55:
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
    }
    if ( NtfsStatusDebugFlags
      && Status != 294
      && Status
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0x4310C2u);
    }
    return Status;
  }
  v21 = Buffer[1] - v18;
  v22 = v21 + 24LL;
  v23 = (unsigned int)Size;
  if ( (unsigned int)Size < v22 )
  {
    *a7 = v22;
    Status = -2147483643;
    goto LABEL_55;
  }
  v24 = (unsigned int)Buffer[2];
  v25 = a5;
  *(_OWORD *)a5 = *(_OWORD *)((char *)Buffer + v24);
  *((_QWORD *)v25 + 2) = *(_QWORD *)((char *)Buffer + v24 + 16);
  v26 = v39;
  v27 = NtfsDetermineCorruptLogRecordSegments(v39, (__int64)a3, a4, v21, &Length, (unsigned __int64 *)&v40);
  LODWORD(v39) = v27;
  if ( v27 >= 0 )
  {
    v30 = NtfsProcessCorruptLogRecord(v28, v26, a3, a4, v21, (char *)v25 + 24, Length, 0);
    Status = v30;
    LODWORD(v39) = v30;
    if ( v30 >= 0 )
    {
      v31 = a3[4];
      if ( v31 )
      {
        v32 = 4;
        if ( v31 != 2 )
        {
          v32 = 0;
        }
      }
      else
      {
        v32 = 0;
      }
      if ( NtfsValidateCorruptLogChecksumSplit(v25, v21 + 24, Buffer + 4, v32, a3[4]) )
      {
        *a8 = v40;
        *a7 = v21;
      }
      else
      {
        memset(v25, 0, v23);
        Status = -1073739766;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 4395176;
          goto LABEL_54;
        }
      }
      goto LABEL_55;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v30 < 0xFFFFFFED
      && v30 != -1073741802
      && v30 != -1073741807
      && (unsigned int)(v30 + 2147483643) > 1
      && v30 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v30, 0x431093u);
    }
    local_unwind_0((__int64)v35, (__int64)&loc_1400C808F);
    return (unsigned int)v39;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v27 < 0xFFFFFFED
      && v27 != -1073741802
      && v27 != -1073741807
      && (unsigned int)(v27 + 2147483643) > 1
      && v27 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v27, 0x431081u);
    }
    local_unwind_0((__int64)v35, (__int64)&loc_1400C7FEC);
    return (unsigned int)v39;
  }
}
