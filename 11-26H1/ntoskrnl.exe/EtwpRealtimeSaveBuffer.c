/*
 * XREFs of EtwpRealtimeSaveBuffer
 * Callers:
 *     EtwpFlushBuffer
 *     EtwpRealtimeSendEmptyMarker
 *     EtwpRealtimeUpdateReferenceTime
 * Callees:
 *     EtwEventEnabled
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateBackingFile
 *     ZwWriteFile
 */

__int64 __fastcall EtwpRealtimeSaveBuffer(__int64 a1, ULONG *a2)
{
  __int64 v2; // r8
  ULONG *v3; // rsi
  LARGE_INTEGER v5; // rcx
  LONGLONG v7; // rbx
  __int64 *v8; // r14
  __int64 QuadPart; // rdx
  NTSTATUS v10; // ebp
  LONGLONG v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int IoStatusBlock; // [rsp+20h] [rbp-78h]
  int IoStatusBlocka; // [rsp+20h] [rbp-78h]
  struct _IO_STATUS_BLOCK v24; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+A0h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 392);
  v3 = a2 + 12;
  v5 = *(LARGE_INTEGER *)(a1 + 384);
  ByteOffset = v5;
  v24 = 0LL;
  v7 = *(_QWORD *)(a1 + 400);
  v8 = (__int64 *)(a1 + 416);
  if ( v5.QuadPart < v2 )
  {
    QuadPart = v5.QuadPart;
  }
  else
  {
    if ( v5.QuadPart + *v3 <= *v8 )
    {
      goto LABEL_4;
    }
    QuadPart = 72LL;
    v7 = v5.QuadPart;
    ByteOffset.QuadPart = 72LL;
    if ( v2 <= 72 )
    {
      goto LABEL_4;
    }
  }
  if ( QuadPart + *v3 < v2 )
  {
LABEL_4:
    v10 = ZwWriteFile(*(HANDLE *)(a1 + 360), 0LL, 0LL, 0LL, &v24, a2, *v3, &ByteOffset, 0LL);
    if ( v10 < 0 )
    {
      ++*(_DWORD *)(a1 + 260);
      *(_DWORD *)(a1 + 448) = 2;
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_WRITE_FAILED) )
      {
        EtwpEventWriteTemplateAdmin(
          a1 + 368,
          &ETW_EVENT_WRITE_FAILED,
          v15,
          (unsigned __int16 *)(a1 + 136),
          (unsigned __int16 *)(a1 + 368),
          v10,
          *(_DWORD *)(a1 + 12));
      }
    }
    else
    {
      v11 = ByteOffset.QuadPart + *v3;
      v12 = *v8;
      *(_QWORD *)(a1 + 384) = v11;
      if ( v7 <= v11 )
      {
        v7 = v11;
      }
      *(_QWORD *)(a1 + 400) = v7;
      *(_QWORD *)(a1 + 408) += *v3;
      v13 = (unsigned int)(*(_DWORD *)(a1 + 4) * *(_DWORD *)(a1 + 236));
      ++*(_DWORD *)(a1 + 424);
      if ( v12 - *(_QWORD *)(a1 + 408) <= v13 && *(int *)(a1 + 16) >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)(a1 + 16), -1073741432);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_BACKING_FILE_FULL) )
        {
          EtwpEventWriteTemplateBackingFile(
            v20,
            v19,
            v21,
            (unsigned __int16 *)(a1 + 136),
            IoStatusBlocka,
            *(_DWORD *)(a1 + 12));
        }
      }
      if ( !v10 )
      {
        if ( *((_WORD *)a2 + 27) == 6 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x10000000u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(a1 + 816), 0xEFFFFFFF);
        }
      }
    }
    return (unsigned int)v10;
  }
  ++*(_DWORD *)(a1 + 260);
  *(_DWORD *)(a1 + 448) = 2;
  if ( *(int *)(a1 + 16) >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 16), -1073741432);
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_BACKING_FILE_FULL) )
  {
    EtwpEventWriteTemplateBackingFile(
      v17,
      v16,
      v18,
      (unsigned __int16 *)(a1 + 136),
      IoStatusBlock,
      *(_DWORD *)(a1 + 12));
  }
  return 3221225864LL;
}
