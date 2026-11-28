/*
 * XREFs of NtfsFlushBootCritical @ 0x14021F250
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFlushFcbFileRecords @ 0x14021F480 (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsFlushBootCritical(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  NTSTATUS Status; // ebx
  char v7; // r14
  int v8; // eax
  __int64 *v9; // r12
  _QWORD *v10; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-40h] BYREF

  v4 = a2;
  Status = 0;
  IoStatus = 0LL;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v7 = 1;
  do
  {
    v8 = *(_DWORD *)(v4 + 256);
    if ( v8 == 144 || v8 == 160 )
    {
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 288) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags )
        {
          if ( ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
            && IoStatus.Status < 0xFFFFFFED
            && IoStatus.Status != -1073741608
            && IoStatus.Status != -1073741802
            && IoStatus.Status != -1073741807
            && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x1101D0u);
            Status = IoStatus.Status;
          }
        }
      }
    }
    if ( Status < 0 )
      break;
    v9 = (__int64 *)(v4 + 184);
    Status = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(v4 + 184), 0LL);
    if ( Status < 0 )
      break;
    if ( a3 )
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      NtfsReleaseFcbEx(a1, *v9, 0);
      v4 = a3;
    }
    else
    {
      v10 = (_QWORD *)(*v9 + 48);
      if ( (_QWORD *)*v10 == v10 )
      {
        NtfsReleaseFcbEx(a1, *v9, 0);
        v7 = 0;
        v4 = 0LL;
        continue;
      }
      v4 = *(_QWORD *)(*v10 - 32LL);
      if ( v4 )
        NtfsAcquireExclusiveScbEx(a1, v4, 0);
      else
        v7 = 0;
      NtfsReleaseFcbEx(a1, *v9, 0);
    }
    a3 = 0LL;
  }
  while ( v4 );
  if ( v7 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
  return (unsigned int)Status;
}
