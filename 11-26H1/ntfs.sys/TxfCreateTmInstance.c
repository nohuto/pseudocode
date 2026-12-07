/*
 * XREFs of TxfCreateTmInstance
 * Callers:
 *     TxfStartRm
 * Callees:
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall TxfCreateTmInstance(__int64 a1, UNICODE_STRING *a2, HANDLE *a3)
{
  int v6; // r8d
  __int64 v7; // rcx
  ULONG CreateOptions; // edi
  unsigned __int32 v9; // eax
  NTSTATUS v10; // ebx
  bool v11; // sf
  UNICODE_STRING Destination; // [rsp+38h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-50h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v6 = (*(_DWORD *)(a1 + 128) & 0x40000) != 0 ? 0x30 : 0;
  v7 = *(_QWORD *)(a1 + 16);
  CreateOptions = v6;
  if ( a1 == *(_QWORD *)(v7 + 6248) && (*(_DWORD *)(v7 + 4) & 4) != 0 )
  {
    CreateOptions = v6 | 8;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (*(_DWORD *)(v7 + 6436) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0x28600Bu);
    }
    goto LABEL_19;
  }
  v9 = ZwCreateTransactionManager(a3, 0xF003Fu, &ObjectAttributes, a2, CreateOptions, 0);
  v10 = v9;
  if ( NtfsStatusDebugFlags
    && v9
    && v9 != 294
    && v9 - 298 > 1
    && v9 < 0xFFFFFFED
    && v9 != -1073741608
    && v9 != -1073741802
    && v9 != -1073741807
    && v9 + 2147483643 > 1
    && v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v9, 0x286016u);
  }
  if ( v10 == STATUS_OBJECT_NAME_COLLISION )
  {
LABEL_19:
    *(_QWORD *)&Destination.Length = 0LL;
    Destination.Buffer = 0LL;
    *(_DWORD *)(a1 + 128) |= 0x8000u;
    Destination.MaximumLength = a2->Length + 16;
    Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, '0fxT');
    memset(Destination.Buffer, 0, Destination.MaximumLength);
    RtlAppendUnicodeToString(&Destination, L"\\??\\log:");
    RtlAppendUnicodeStringToString(&Destination, a2);
    v10 = ClfsDeleteLogFile(&Destination, 0LL, 0, 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = v10 < 0;
      if ( !v10 )
      {
LABEL_31:
        if ( !v11 || *(int *)(a1 + 8984) < 0 )
        {
          v10 = ZwCreateTransactionManager(a3, 0xF003Fu, &ObjectAttributes, a2, CreateOptions, 0);
          if ( NtfsStatusDebugFlags )
          {
            if ( v10
              && v10 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
              && (unsigned int)(v10 - 298) > 1
              && (unsigned int)v10 < 0xFFFFFFED
              && v10 != STATUS_CANT_WAIT
              && v10 != STATUS_MORE_PROCESSING_REQUIRED
              && v10 != STATUS_END_OF_FILE
              && (unsigned int)(v10 + 2147483643) > 1
              && v10 != STATUS_PENDING )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v10, 0x28605Bu);
            }
          }
        }
        if ( Destination.Buffer )
        {
          ExFreePoolWithTag(Destination.Buffer, 0);
        }
        return (unsigned int)v10;
      }
      if ( v10 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        && (unsigned int)(v10 - 298) > 1
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != STATUS_CANT_WAIT
        && v10 != STATUS_MORE_PROCESSING_REQUIRED
        && v10 != STATUS_END_OF_FILE
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != STATUS_PENDING )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v10, 0x286048u);
      }
    }
    v11 = v10 < 0;
    goto LABEL_31;
  }
  return (unsigned int)v10;
}
