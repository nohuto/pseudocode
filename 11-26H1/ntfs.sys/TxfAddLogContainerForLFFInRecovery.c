/*
 * XREFs of TxfAddLogContainerForLFFInRecovery
 * Callers:
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     TxfHardErrorFcn
 *     TxfRmInForcedRecovery
 */

__int64 __fastcall TxfAddLogContainerForLFFInRecovery(__int64 a1, __int64 a2)
{
  char *PoolWithTag; // rsi
  UNICODE_STRING *v5; // r12
  UNICODE_STRING *v6; // r13
  unsigned __int32 v7; // edi
  SIZE_T v8; // rdx
  void *v9; // rcx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp-68h] BYREF
  char *v12; // [rsp+38h] [rbp-60h]
  char *v13; // [rsp+40h] [rbp-58h]
  __int64 v14; // [rsp+48h] [rbp-50h]
  __int64 v15; // [rsp+50h] [rbp-48h]
  UUID Uuid; // [rsp+58h] [rbp-40h] BYREF

  v14 = a1;
  v15 = a2;
  Uuid = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, '1fxT');
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_OWORD *)PoolWithTag + 2) = 0LL;
  v5 = (UNICODE_STRING *)(PoolWithTag + 16);
  v13 = PoolWithTag + 16;
  v6 = (UNICODE_STRING *)(PoolWithTag + 32);
  v12 = PoolWithTag + 32;
  while ( 1 )
  {
    v7 = ExUuidCreate(&Uuid);
    if ( v7 != -1073741267 )
    {
      break;
    }
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( !v7 || v7 == 1073872982 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)PoolWithTag, L"%BLF%\\$");
    RtlStringFromGUID(&Uuid, v5);
    v8 = (unsigned __int16)(*(_WORD *)PoolWithTag + v5->Length);
    *((_WORD *)PoolWithTag + 17) = v8;
    *((_QWORD *)PoolWithTag + 5) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, '1fxT');
    RtlCopyUnicodeString(v6, (PCUNICODE_STRING)PoolWithTag);
    RtlAppendUnicodeStringToString(v6, v5);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v7 = ClfsAddLogContainer(*(PLOG_FILE_OBJECT *)(a2 + 496), 0LL, v6);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( PoolWithTag )
  {
    v9 = (void *)*((_QWORD *)PoolWithTag + 5);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    if ( *((_QWORD *)PoolWithTag + 3) )
    {
      RtlFreeUnicodeString(v5);
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v7 )
  {
    if ( TxfRmInForcedRecovery(a2) )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
    }
    TxfHardErrorFcn(a1, a2, v7, 0x318C28u);
  }
  return v7;
}
